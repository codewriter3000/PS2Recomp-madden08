#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0077BFF8
// Address: 0x77bff8 - 0x77c228
void sub_0077BFF8_0x77bff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077BFF8_0x77bff8");
#endif

    switch (ctx->pc) {
        case 0x77c06cu: goto label_77c06c;
        case 0x77c098u: goto label_77c098;
        case 0x77c0c0u: goto label_77c0c0;
        case 0x77c0e4u: goto label_77c0e4;
        case 0x77c108u: goto label_77c108;
        case 0x77c120u: goto label_77c120;
        case 0x77c138u: goto label_77c138;
        case 0x77c1a0u: goto label_77c1a0;
        case 0x77c1b8u: goto label_77c1b8;
        default: break;
    }

    ctx->pc = 0x77bff8u;

    // 0x77bff8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x77bff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x77bffc: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x77bffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77c000: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x77c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x77c004: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x77c004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x77c008: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77c008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c00c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x77c00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x77c010: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x77c010u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x77c014: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x77c014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x77c018: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x77c018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x77c01c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x77c01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x77c020: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x77c020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c024: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x77c024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x77c028: 0x24942b60  addiu       $s4, $a0, 0x2B60
    ctx->pc = 0x77c028u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 11104));
    // 0x77c02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77c02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77c030: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x77c030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c034: 0x8e660028  lw          $a2, 0x28($s3)
    ctx->pc = 0x77c034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x77c038: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x77c038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x77c03c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77c040: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x77c040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c044: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77c044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77c048: 0x472018  mult        $a0, $v0, $a3
    ctx->pc = 0x77c048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x77c04c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x77c04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x77c050: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x77c050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77c054: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x77c054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x77c058: 0x24720020  addiu       $s2, $v1, 0x20
    ctx->pc = 0x77c058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x77c05c: 0x24510084  addiu       $s1, $v0, 0x84
    ctx->pc = 0x77c05cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x77c060: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77c060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c064: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C064u;
    SET_GPR_U32(ctx, 31, 0x77C06Cu);
    ctx->pc = 0x77C068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C064u;
    // 0x77c068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C064u, 0x77C06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C06Cu;
label_77c06c:
    // 0x77c06c: 0xae71003c  sw          $s1, 0x3C($s3)
    ctx->pc = 0x77c06cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 17));
    // 0x77c070: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x77c070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77c074: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x77c074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x77c078: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x77c078u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x77c07c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77c07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c080: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x77c080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c084: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77c084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77c088: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x77c088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77c08c: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x77c08cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x77c090: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C090u;
    SET_GPR_U32(ctx, 31, 0x77C098u);
    ctx->pc = 0x77C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C090u;
    // 0x77c094: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C090u, 0x77C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C098u;
label_77c098:
    // 0x77c098: 0xae710060  sw          $s1, 0x60($s3)
    ctx->pc = 0x77c098u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 17));
    // 0x77c09c: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x77c09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x77c0a0: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x77c0a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x77c0a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77c0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c0a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x77c0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c0ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77c0b0: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x77c0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77c0b4: 0x24520020  addiu       $s2, $v0, 0x20
    ctx->pc = 0x77c0b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x77c0b8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C0B8u;
    SET_GPR_U32(ctx, 31, 0x77C0C0u);
    ctx->pc = 0x77C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C0B8u;
    // 0x77c0bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C0B8u, 0x77C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C0C0u;
label_77c0c0:
    // 0x77c0c0: 0xae710040  sw          $s1, 0x40($s3)
    ctx->pc = 0x77c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 17));
    // 0x77c0c4: 0x8e650034  lw          $a1, 0x34($s3)
    ctx->pc = 0x77c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x77c0c8: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x77c0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x77c0cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77c0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c0d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x77c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c0d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77c0d8: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x77c0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77c0dc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C0DCu;
    SET_GPR_U32(ctx, 31, 0x77C0E4u);
    ctx->pc = 0x77C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C0DCu;
    // 0x77c0e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C0DCu, 0x77C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C0E4u;
label_77c0e4:
    // 0x77c0e4: 0xae710034  sw          $s1, 0x34($s3)
    ctx->pc = 0x77c0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 17));
    // 0x77c0e8: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x77c0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x77c0ec: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x77c0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x77c0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77c0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c0f4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x77c0f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c0f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77c0fc: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x77c0fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77c100: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C100u;
    SET_GPR_U32(ctx, 31, 0x77C108u);
    ctx->pc = 0x77C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C100u;
    // 0x77c104: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C100u, 0x77C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C108u;
label_77c108:
    // 0x77c108: 0xae710024  sw          $s1, 0x24($s3)
    ctx->pc = 0x77c108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 17));
    // 0x77c10c: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x77c10cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x77c110: 0x8e850024  lw          $a1, 0x24($s4)
    ctx->pc = 0x77c110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x77c114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77c114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c118: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C118u;
    SET_GPR_U32(ctx, 31, 0x77C120u);
    ctx->pc = 0x77C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C118u;
    // 0x77c11c: 0x8e860030  lw          $a2, 0x30($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C118u, 0x77C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C120u;
label_77c120:
    // 0x77c120: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x77c120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x77c124: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c128: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77C128u;
    {
        const bool branch_taken_0x77c128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C128u;
        // 0x77c12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c128) {
            ctx->pc = 0x77C16Cu;
            goto label_77c16c;
        }
    }
    ctx->pc = 0x77C130u;
    // 0x77c130: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x77c130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c134: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x77c134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_77c138:
    // 0x77c138: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x77c138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x77c13c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77c140: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x77c140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x77c144: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c148: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x77c148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x77c14c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x77c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77c150: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x77c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x77c154: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77c154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x77c158: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x77c158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x77c15c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c160: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x77c160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c164: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x77C164u;
    {
        const bool branch_taken_0x77c164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C164u;
        // 0x77c168: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c164) {
            ctx->pc = 0x77C138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c138;
        }
    }
    ctx->pc = 0x77C16Cu;
label_77c16c:
    // 0x77c16c: 0x26b02b60  addiu       $s0, $s5, 0x2B60
    ctx->pc = 0x77c16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 11104));
    // 0x77c170: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x77c170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x77c174: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x77c174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x77c178: 0x3442ff80  ori         $v0, $v0, 0xFF80
    ctx->pc = 0x77c178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65408);
    // 0x77c17c: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x77c17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x77c180: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x77c180u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x77c184: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x77c184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x77c188: 0x2623007f  addiu       $v1, $s1, 0x7F
    ctx->pc = 0x77c188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 127));
    // 0x77c18c: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x77c18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x77c190: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x77c190u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x77c194: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x77c194u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x77c198: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C198u;
    SET_GPR_U32(ctx, 31, 0x77C1A0u);
    ctx->pc = 0x77C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C198u;
    // 0x77c19c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C198u, 0x77C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C1A0u;
label_77c1a0:
    // 0x77c1a0: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x77c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x77c1a4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x77c1a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c1a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77C1A8u;
    {
        const bool branch_taken_0x77c1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C1A8u;
        // 0x77c1ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c1a8) {
            ctx->pc = 0x77C1ECu;
            goto label_77c1ec;
        }
    }
    ctx->pc = 0x77C1B0u;
    // 0x77c1b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77c1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c1b4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x77c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_77c1b8:
    // 0x77c1b8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x77c1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x77c1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77c1c0: 0x8cc40034  lw          $a0, 0x34($a2)
    ctx->pc = 0x77c1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x77c1c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c1c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x77c1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x77c1cc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x77c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77c1d0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x77c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x77c1d4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77c1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x77c1d8: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x77c1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x77c1dc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x77c1dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c1e0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x77c1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c1e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x77C1E4u;
    {
        const bool branch_taken_0x77c1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C1E4u;
        // 0x77c1e8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c1e4) {
            ctx->pc = 0x77C1B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c1b8;
        }
    }
    ctx->pc = 0x77C1ECu;
label_77c1ec:
    // 0x77c1ec: 0x26a22b60  addiu       $v0, $s5, 0x2B60
    ctx->pc = 0x77c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 11104));
    // 0x77c1f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x77c1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77c1f4: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x77c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x77c1f8: 0xac510034  sw          $s1, 0x34($v0)
    ctx->pc = 0x77c1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 17));
    // 0x77c1fc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x77c1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x77c200: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x77c200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77c204: 0xac510038  sw          $s1, 0x38($v0)
    ctx->pc = 0x77c204u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 17));
    // 0x77c208: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x77c208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77c20c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x77c20cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77c210: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x77c210u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77c214: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x77c214u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77c218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77c218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77c21c: 0x3e00008  jr          $ra
    ctx->pc = 0x77C21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C21Cu;
        // 0x77c220: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77C21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77C224u;
    // 0x77c224: 0x0  nop
    ctx->pc = 0x77c224u;
    // NOP
}
