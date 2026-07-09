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

// Function: sub_005F7B50
// Address: 0x5f7b50 - 0x5f8208
void sub_005F7B50_0x5f7b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F7B50_0x5f7b50");
#endif

    switch (ctx->pc) {
        case 0x5f7b9cu: goto label_5f7b9c;
        case 0x5f7bb0u: goto label_5f7bb0;
        case 0x5f7bb8u: goto label_5f7bb8;
        case 0x5f7bdcu: goto label_5f7bdc;
        case 0x5f7be8u: goto label_5f7be8;
        case 0x5f7bf0u: goto label_5f7bf0;
        case 0x5f7bf8u: goto label_5f7bf8;
        case 0x5f7c04u: goto label_5f7c04;
        case 0x5f7c1cu: goto label_5f7c1c;
        case 0x5f7c98u: goto label_5f7c98;
        case 0x5f7cb8u: goto label_5f7cb8;
        case 0x5f7cc4u: goto label_5f7cc4;
        case 0x5f7cd0u: goto label_5f7cd0;
        case 0x5f7cd8u: goto label_5f7cd8;
        case 0x5f7cf8u: goto label_5f7cf8;
        case 0x5f7d0cu: goto label_5f7d0c;
        case 0x5f7d38u: goto label_5f7d38;
        case 0x5f7d70u: goto label_5f7d70;
        case 0x5f7d84u: goto label_5f7d84;
        case 0x5f7d90u: goto label_5f7d90;
        case 0x5f7e18u: goto label_5f7e18;
        case 0x5f7e48u: goto label_5f7e48;
        case 0x5f7e54u: goto label_5f7e54;
        case 0x5f7e5cu: goto label_5f7e5c;
        case 0x5f7e7cu: goto label_5f7e7c;
        case 0x5f7e88u: goto label_5f7e88;
        case 0x5f7e94u: goto label_5f7e94;
        case 0x5f7e9cu: goto label_5f7e9c;
        case 0x5f7ebcu: goto label_5f7ebc;
        case 0x5f7ed0u: goto label_5f7ed0;
        case 0x5f7efcu: goto label_5f7efc;
        case 0x5f7f34u: goto label_5f7f34;
        case 0x5f7f5cu: goto label_5f7f5c;
        case 0x5f7f6cu: goto label_5f7f6c;
        case 0x5f7f84u: goto label_5f7f84;
        case 0x5f7ffcu: goto label_5f7ffc;
        case 0x5f801cu: goto label_5f801c;
        case 0x5f8028u: goto label_5f8028;
        case 0x5f8034u: goto label_5f8034;
        case 0x5f803cu: goto label_5f803c;
        case 0x5f805cu: goto label_5f805c;
        case 0x5f8070u: goto label_5f8070;
        case 0x5f809cu: goto label_5f809c;
        case 0x5f80e0u: goto label_5f80e0;
        case 0x5f80f8u: goto label_5f80f8;
        case 0x5f8108u: goto label_5f8108;
        case 0x5f8128u: goto label_5f8128;
        case 0x5f8138u: goto label_5f8138;
        case 0x5f8168u: goto label_5f8168;
        case 0x5f81c0u: goto label_5f81c0;
        case 0x5f81c8u: goto label_5f81c8;
        case 0x5f81d0u: goto label_5f81d0;
        default: break;
    }

    ctx->pc = 0x5f7b50u;

    // 0x5f7b50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5f7b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5f7b54: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5f7b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5f7b58: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5f7b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5f7b5c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5f7b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5f7b60: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f7b60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f7b64: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5f7b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5f7b68: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5f7b68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7b6c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5f7b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5f7b70: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5f7b70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f7b74: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5f7b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5f7b78: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x5f7b78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f7b7c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5f7b7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5f7b80: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5f7b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x5f7b84: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5f7b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5f7b88: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5f7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5f7b8c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5f7b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5f7b90: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5f7b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5f7b94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7B94u;
    SET_GPR_U32(ctx, 31, 0x5F7B9Cu);
    ctx->pc = 0x5F7B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7B94u;
    // 0x5f7b98: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7B94u, 0x5F7B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7B9Cu;
label_5f7b9c:
    // 0x5f7b9c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5f7b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5f7ba0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5f7ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5f7ba4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x5f7ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x5f7ba8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F7BA8u;
    SET_GPR_U32(ctx, 31, 0x5F7BB0u);
    ctx->pc = 0x5F7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7BA8u;
    // 0x5f7bac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F7BA8u, 0x5F7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7BB0u;
label_5f7bb0:
    // 0x5f7bb0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5F7BB0u;
    SET_GPR_U32(ctx, 31, 0x5F7BB8u);
    ctx->pc = 0x5F7BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7BB0u;
    // 0x5f7bb4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5F7BB0u, 0x5F7BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7BB8u;
label_5f7bb8:
    // 0x5f7bb8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5f7bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5f7bbc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5f7bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f7bc0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5f7bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5f7bc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5f7bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5f7bc8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5f7bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5f7bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7bd0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5f7bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5f7bd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F7BD4u;
    SET_GPR_U32(ctx, 31, 0x5F7BDCu);
    ctx->pc = 0x5F7BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7BD4u;
    // 0x5f7bd8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F7BD4u, 0x5F7BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7BDCu;
label_5f7bdc:
    // 0x5f7bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7be0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F7BE0u;
    SET_GPR_U32(ctx, 31, 0x5F7BE8u);
    ctx->pc = 0x5F7BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7BE0u;
    // 0x5f7be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F7BE0u, 0x5F7BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7BE8u;
label_5f7be8:
    // 0x5f7be8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5f7be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5f7bec: 0x0  nop
    ctx->pc = 0x5f7becu;
    // NOP
label_5f7bf0:
    // 0x5f7bf0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7BF0u;
    SET_GPR_U32(ctx, 31, 0x5F7BF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7BF0u, 0x5F7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7BF8u;
label_5f7bf8:
    // 0x5f7bf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7bfc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F7BFCu;
    SET_GPR_U32(ctx, 31, 0x5F7C04u);
    ctx->pc = 0x5F7C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7BFCu;
    // 0x5f7c00: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F7BFCu, 0x5F7C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7C04u;
label_5f7c04:
    // 0x5f7c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f7c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7c08: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5f7c08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f7c0c: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x5F7C0Cu;
    {
        const bool branch_taken_0x5f7c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7C0Cu;
        // 0x5f7c10: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7c0c) {
            ctx->pc = 0x5F7D98u;
            goto label_5f7d98;
        }
    }
    ctx->pc = 0x5F7C14u;
    // 0x5f7c14: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F7C14u;
    SET_GPR_U32(ctx, 31, 0x5F7C1Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F7C14u, 0x5F7C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7C1Cu;
label_5f7c1c:
    // 0x5f7c1c: 0x10400162  beqz        $v0, . + 4 + (0x162 << 2)
    ctx->pc = 0x5F7C1Cu;
    {
        const bool branch_taken_0x5f7c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7C1Cu;
        // 0x5f7c20: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7c1c) {
            ctx->pc = 0x5F81A8u;
            goto label_5f81a8;
        }
    }
    ctx->pc = 0x5F7C24u;
    // 0x5f7c24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5f7c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f7c28: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5f7c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f7c2c: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f7c2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7c30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5f7c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5f7c34: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5f7c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5f7c38: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f7c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f7c3c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f7c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f7c40: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f7c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f7c44: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f7c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f7c48: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f7c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f7c4c: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f7c4cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f7c50: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5f7c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5f7c54: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5f7c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5f7c58: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x5f7c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7c5c: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x5f7c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7c60: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f7c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f7c64: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f7c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f7c68: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f7c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f7c6c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f7c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f7c70: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f7c70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f7c74: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f7c74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f7c78: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f7c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f7c7c: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f7c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f7c80: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7c80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7c84: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7C84u;
    {
        const bool branch_taken_0x5f7c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f7c84) {
            ctx->pc = 0x5F7C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7C84u;
            // 0x5f7c88: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7C90u;
            goto label_5f7c90;
        }
    }
    ctx->pc = 0x5F7C8Cu;
    // 0x5f7c8c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f7c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f7c90:
    // 0x5f7c90: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7C90u;
    SET_GPR_U32(ctx, 31, 0x5F7C98u);
    ctx->pc = 0x5F7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7C90u;
    // 0x5f7c94: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7C90u, 0x5F7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7C98u;
label_5f7c98:
    // 0x5f7c98: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5f7c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f7c9c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f7c9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f7ca0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f7ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f7ca4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f7ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f7ca8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7cac: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x5f7cacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5f7cb0: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5F7CB0u;
    SET_GPR_U32(ctx, 31, 0x5F7CB8u);
    ctx->pc = 0x5F7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7CB0u;
    // 0x5f7cb4: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5F7CB0u, 0x5F7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7CB8u;
label_5f7cb8:
    // 0x5f7cb8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f7cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f7cbc: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F7CBCu;
    SET_GPR_U32(ctx, 31, 0x5F7CC4u);
    ctx->pc = 0x5F7CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7CBCu;
    // 0x5f7cc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F7CBCu, 0x5F7CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7CC4u;
label_5f7cc4:
    // 0x5f7cc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7cc8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F7CC8u;
    SET_GPR_U32(ctx, 31, 0x5F7CD0u);
    ctx->pc = 0x5F7CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7CC8u;
    // 0x5f7ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F7CC8u, 0x5F7CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7CD0u;
label_5f7cd0:
    // 0x5f7cd0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F7CD0u;
    SET_GPR_U32(ctx, 31, 0x5F7CD8u);
    ctx->pc = 0x5F7CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7CD0u;
    // 0x5f7cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F7CD0u, 0x5F7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7CD8u;
label_5f7cd8:
    // 0x5f7cd8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f7cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f7cdc: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f7cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f7ce0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f7ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f7ce4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f7ce4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7ce8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f7ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f7cec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f7cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f7cf0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F7CF0u;
    SET_GPR_U32(ctx, 31, 0x5F7CF8u);
    ctx->pc = 0x5F7CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7CF0u;
    // 0x5f7cf4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F7CF0u, 0x5F7CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7CF8u;
label_5f7cf8:
    // 0x5f7cf8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f7cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f7cfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f7cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d00: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f7d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f7d04: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F7D04u;
    SET_GPR_U32(ctx, 31, 0x5F7D0Cu);
    ctx->pc = 0x5F7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7D04u;
    // 0x5f7d08: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F7D04u, 0x5F7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7D0Cu;
label_5f7d0c:
    // 0x5f7d0c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7d0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7d10: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7D10u;
    {
        const bool branch_taken_0x5f7d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f7d10) {
            ctx->pc = 0x5F7D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7D10u;
            // 0x5f7d14: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7D1Cu;
            goto label_5f7d1c;
        }
    }
    ctx->pc = 0x5F7D18u;
    // 0x5f7d18: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f7d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f7d1c:
    // 0x5f7d1c: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f7d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f7d20: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f7d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f7d24: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f7d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f7d28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f7d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F7D30u;
    SET_GPR_U32(ctx, 31, 0x5F7D38u);
    ctx->pc = 0x5F7D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7D30u;
    // 0x5f7d34: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F7D30u, 0x5F7D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7D38u;
label_5f7d38:
    // 0x5f7d38: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x5f7d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f7d3c: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x5f7d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f7d40: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7d40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7d44: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7D44u;
    {
        const bool branch_taken_0x5f7d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f7d44) {
            ctx->pc = 0x5F7D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7D44u;
            // 0x5f7d48: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7D50u;
            goto label_5f7d50;
        }
    }
    ctx->pc = 0x5F7D4Cu;
    // 0x5f7d4c: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5f7d4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f7d50:
    // 0x5f7d50: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5f7d50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f7d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d58: 0xa3be0002  sb          $fp, 0x2($sp)
    ctx->pc = 0x5f7d58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x5f7d5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f7d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d60: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5f7d60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5f7d64: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f7d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d68: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F7D68u;
    SET_GPR_U32(ctx, 31, 0x5F7D70u);
    ctx->pc = 0x5F7D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7D68u;
    // 0x5f7d6c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F7D68u, 0x5F7D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7D70u;
label_5f7d70:
    // 0x5f7d70: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x5f7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x5f7d74: 0xa6160ba8  sh          $s6, 0xBA8($s0)
    ctx->pc = 0x5f7d74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2984), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f7d78: 0xa6160ba6  sh          $s6, 0xBA6($s0)
    ctx->pc = 0x5f7d78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2982), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f7d7c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F7D7Cu;
    SET_GPR_U32(ctx, 31, 0x5F7D84u);
    ctx->pc = 0x5F7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7D7Cu;
    // 0x5f7d80: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F7D7Cu, 0x5F7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7D84u;
label_5f7d84:
    // 0x5f7d84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7d88: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5F7D88u;
    SET_GPR_U32(ctx, 31, 0x5F7D90u);
    ctx->pc = 0x5F7D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7D88u;
    // 0x5f7d8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5F7D88u, 0x5F7D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7D90u;
label_5f7d90:
    // 0x5f7d90: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x5F7D90u;
    {
        const bool branch_taken_0x5f7d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f7d90) {
            ctx->pc = 0x5F80F0u;
            goto label_5f80f0;
        }
    }
    ctx->pc = 0x5F7D98u;
label_5f7d98:
    // 0x5f7d98: 0x14730069  bne         $v1, $s3, . + 4 + (0x69 << 2)
    ctx->pc = 0x5F7D98u;
    {
        const bool branch_taken_0x5f7d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x5F7D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7D98u;
        // 0x5f7d9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7d98) {
            ctx->pc = 0x5F7F40u;
            goto label_5f7f40;
        }
    }
    ctx->pc = 0x5F7DA0u;
    // 0x5f7da0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5f7da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f7da4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5f7da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5f7da8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5f7da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f7dac: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f7dacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7db0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5f7db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5f7db4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5f7db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5f7db8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f7db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f7dbc: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f7dbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f7dc0: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f7dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f7dc4: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f7dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f7dc8: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f7dcc: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f7dccu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f7dd0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5f7dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5f7dd4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5f7dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5f7dd8: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x5f7dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7ddc: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x5f7ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7de0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f7de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f7de4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f7de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f7de8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f7de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f7dec: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f7decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f7df0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f7df0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f7df4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f7df4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f7df8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f7df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f7dfc: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f7dfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f7e00: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7e00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7e04: 0x54530002  bnel        $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7E04u;
    {
        const bool branch_taken_0x5f7e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f7e04) {
            ctx->pc = 0x5F7E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7E04u;
            // 0x5f7e08: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7E10u;
            goto label_5f7e10;
        }
    }
    ctx->pc = 0x5F7E0Cu;
    // 0x5f7e0c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f7e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f7e10:
    // 0x5f7e10: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F7E10u;
    SET_GPR_U32(ctx, 31, 0x5F7E18u);
    ctx->pc = 0x5F7E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E10u;
    // 0x5f7e14: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F7E10u, 0x5F7E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E18u;
label_5f7e18:
    // 0x5f7e18: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F7E18u;
    {
        const bool branch_taken_0x5f7e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7E18u;
        // 0x5f7e1c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7e18) {
            ctx->pc = 0x5F7E54u;
            goto label_5f7e54;
        }
    }
    ctx->pc = 0x5F7E20u;
    // 0x5f7e20: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x5f7e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5f7e24: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x5f7e24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f7e28: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5f7e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f7e2c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x5f7e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f7e30: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x5f7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x5f7e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f7e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f7e38: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5f7e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f7e3c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5f7e3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5f7e40: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F7E40u;
    SET_GPR_U32(ctx, 31, 0x5F7E48u);
    ctx->pc = 0x5F7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E40u;
    // 0x5f7e44: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F7E40u, 0x5F7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E48u;
label_5f7e48:
    // 0x5f7e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7e4c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5F7E4Cu;
    SET_GPR_U32(ctx, 31, 0x5F7E54u);
    ctx->pc = 0x5F7E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E4Cu;
    // 0x5f7e50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5F7E4Cu, 0x5F7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E54u;
label_5f7e54:
    // 0x5f7e54: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7E54u;
    SET_GPR_U32(ctx, 31, 0x5F7E5Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7E54u, 0x5F7E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E5Cu;
label_5f7e5c:
    // 0x5f7e5c: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5f7e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f7e60: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f7e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f7e64: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f7e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f7e68: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f7e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f7e6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7e70: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x5f7e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5f7e74: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5F7E74u;
    SET_GPR_U32(ctx, 31, 0x5F7E7Cu);
    ctx->pc = 0x5F7E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E74u;
    // 0x5f7e78: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5F7E74u, 0x5F7E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E7Cu;
label_5f7e7c:
    // 0x5f7e7c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f7e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f7e80: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F7E80u;
    SET_GPR_U32(ctx, 31, 0x5F7E88u);
    ctx->pc = 0x5F7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E80u;
    // 0x5f7e84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F7E80u, 0x5F7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E88u;
label_5f7e88:
    // 0x5f7e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7e8c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F7E8Cu;
    SET_GPR_U32(ctx, 31, 0x5F7E94u);
    ctx->pc = 0x5F7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E8Cu;
    // 0x5f7e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F7E8Cu, 0x5F7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E94u;
label_5f7e94:
    // 0x5f7e94: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F7E94u;
    SET_GPR_U32(ctx, 31, 0x5F7E9Cu);
    ctx->pc = 0x5F7E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7E94u;
    // 0x5f7e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F7E94u, 0x5F7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7E9Cu;
label_5f7e9c:
    // 0x5f7e9c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f7e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f7ea0: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f7ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f7ea4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f7ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f7ea8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f7ea8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7eac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f7eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f7eb0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f7eb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f7eb4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F7EB4u;
    SET_GPR_U32(ctx, 31, 0x5F7EBCu);
    ctx->pc = 0x5F7EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7EB4u;
    // 0x5f7eb8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F7EB4u, 0x5F7EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7EBCu;
label_5f7ebc:
    // 0x5f7ebc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f7ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f7ec0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f7ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7ec4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f7ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f7ec8: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F7EC8u;
    SET_GPR_U32(ctx, 31, 0x5F7ED0u);
    ctx->pc = 0x5F7ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7EC8u;
    // 0x5f7ecc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F7EC8u, 0x5F7ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7ED0u;
label_5f7ed0:
    // 0x5f7ed0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7ed0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7ed4: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7ED4u;
    {
        const bool branch_taken_0x5f7ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f7ed4) {
            ctx->pc = 0x5F7ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7ED4u;
            // 0x5f7ed8: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7EE0u;
            goto label_5f7ee0;
        }
    }
    ctx->pc = 0x5F7EDCu;
    // 0x5f7edc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f7edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f7ee0:
    // 0x5f7ee0: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f7ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f7ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7ee8: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f7ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f7eec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f7eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7ef0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5f7ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5f7ef4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F7EF4u;
    SET_GPR_U32(ctx, 31, 0x5F7EFCu);
    ctx->pc = 0x5F7EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7EF4u;
    // 0x5f7ef8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F7EF4u, 0x5F7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7EFCu;
label_5f7efc:
    // 0x5f7efc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5f7efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f7f00: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x5f7f00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f7f04: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7f04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7f08: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7F08u;
    {
        const bool branch_taken_0x5f7f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f7f08) {
            ctx->pc = 0x5F7F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7F08u;
            // 0x5f7f0c: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7F14u;
            goto label_5f7f14;
        }
    }
    ctx->pc = 0x5F7F10u;
    // 0x5f7f10: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5f7f10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f7f14:
    // 0x5f7f14: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5f7f14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f7f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7f1c: 0xa3be0002  sb          $fp, 0x2($sp)
    ctx->pc = 0x5f7f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x5f7f20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f7f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7f24: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5f7f24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5f7f28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f7f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7f2c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F7F2Cu;
    SET_GPR_U32(ctx, 31, 0x5F7F34u);
    ctx->pc = 0x5F7F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7F2Cu;
    // 0x5f7f30: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F7F2Cu, 0x5F7F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7F34u;
label_5f7f34:
    // 0x5f7f34: 0xa6000bae  sh          $zero, 0xBAE($s0)
    ctx->pc = 0x5f7f34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 0));
    // 0x5f7f38: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x5F7F38u;
    {
        const bool branch_taken_0x5f7f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7F38u;
        // 0x5f7f3c: 0xa6000b98  sh          $zero, 0xB98($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7f38) {
            ctx->pc = 0x5F80F0u;
            goto label_5f80f0;
        }
    }
    ctx->pc = 0x5F7F40u;
label_5f7f40:
    // 0x5f7f40: 0x1462006b  bne         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x5F7F40u;
    {
        const bool branch_taken_0x5f7f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7F40u;
        // 0x5f7f44: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7f40) {
            ctx->pc = 0x5F80F0u;
            goto label_5f80f0;
        }
    }
    ctx->pc = 0x5F7F48u;
    // 0x5f7f48: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x5f7f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f7f4c: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x5F7F4Cu;
    {
        const bool branch_taken_0x5f7f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f7f4c) {
            ctx->pc = 0x5F80F0u;
            goto label_5f80f0;
        }
    }
    ctx->pc = 0x5F7F54u;
    // 0x5f7f54: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F7F54u;
    SET_GPR_U32(ctx, 31, 0x5F7F5Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F7F54u, 0x5F7F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7F5Cu;
label_5f7f5c:
    // 0x5f7f5c: 0x50400093  beql        $v0, $zero, . + 4 + (0x93 << 2)
    ctx->pc = 0x5F7F5Cu;
    {
        const bool branch_taken_0x5f7f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f7f5c) {
            ctx->pc = 0x5F7F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7F5Cu;
            // 0x5f7f60: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F81ACu;
            goto label_5f81ac;
        }
    }
    ctx->pc = 0x5F7F64u;
    // 0x5f7f64: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F7F64u;
    SET_GPR_U32(ctx, 31, 0x5F7F6Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F7F64u, 0x5F7F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7F6Cu;
label_5f7f6c:
    // 0x5f7f6c: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F7F6Cu;
    {
        const bool branch_taken_0x5f7f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f7f6c) {
            ctx->pc = 0x5F7F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7F6Cu;
            // 0x5f7f70: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7F88u;
            goto label_5f7f88;
        }
    }
    ctx->pc = 0x5F7F74u;
    // 0x5f7f74: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5f7f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5f7f78: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f7f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f7f7c: 0xc14df6c  jal         func_537DB0
    ctx->pc = 0x5F7F7Cu;
    SET_GPR_U32(ctx, 31, 0x5F7F84u);
    ctx->pc = 0x5F7F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7F7Cu;
    // 0x5f7f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DB0u, 0x5F7F7Cu, 0x5F7F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7F84u;
label_5f7f84:
    // 0x5f7f84: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5f7f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5f7f88:
    // 0x5f7f88: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5f7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5f7f8c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5f7f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f7f90: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f7f90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7f94: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5f7f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5f7f98: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5f7f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5f7f9c: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f7f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f7fa0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f7fa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f7fa4: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f7fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f7fa8: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f7fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f7fac: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f7facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f7fb0: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f7fb0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f7fb4: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5f7fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5f7fb8: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5f7fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5f7fbc: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x5f7fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7fc0: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x5f7fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f7fc4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f7fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f7fc8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f7fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f7fcc: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f7fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f7fd0: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f7fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f7fd4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f7fd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f7fd8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f7fd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f7fdc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f7fdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f7fe0: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f7fe0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f7fe4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f7fe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f7fe8: 0x54530002  bnel        $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7FE8u;
    {
        const bool branch_taken_0x5f7fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f7fe8) {
            ctx->pc = 0x5F7FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7FE8u;
            // 0x5f7fec: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7FF4u;
            goto label_5f7ff4;
        }
    }
    ctx->pc = 0x5F7FF0u;
    // 0x5f7ff0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f7ff4:
    // 0x5f7ff4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7FF4u;
    SET_GPR_U32(ctx, 31, 0x5F7FFCu);
    ctx->pc = 0x5F7FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7FF4u;
    // 0x5f7ff8: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7FF4u, 0x5F7FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7FFCu;
label_5f7ffc:
    // 0x5f7ffc: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5f7ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f8000: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f8000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f8004: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f8004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f8008: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f8008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f800c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8010: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x5f8010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5f8014: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5F8014u;
    SET_GPR_U32(ctx, 31, 0x5F801Cu);
    ctx->pc = 0x5F8018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8014u;
    // 0x5f8018: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5F8014u, 0x5F801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F801Cu;
label_5f801c:
    // 0x5f801c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f801cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f8020: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F8020u;
    SET_GPR_U32(ctx, 31, 0x5F8028u);
    ctx->pc = 0x5F8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8020u;
    // 0x5f8024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F8020u, 0x5F8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8028u;
label_5f8028:
    // 0x5f8028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f8028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f802c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F802Cu;
    SET_GPR_U32(ctx, 31, 0x5F8034u);
    ctx->pc = 0x5F8030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F802Cu;
    // 0x5f8030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F802Cu, 0x5F8034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8034u;
label_5f8034:
    // 0x5f8034: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F8034u;
    SET_GPR_U32(ctx, 31, 0x5F803Cu);
    ctx->pc = 0x5F8038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8034u;
    // 0x5f8038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F8034u, 0x5F803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F803Cu;
label_5f803c:
    // 0x5f803c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f803cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f8040: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f8040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f8044: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f8044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f8048: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f8048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f804c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f804cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f8050: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f8050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f8054: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F8054u;
    SET_GPR_U32(ctx, 31, 0x5F805Cu);
    ctx->pc = 0x5F8058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8054u;
    // 0x5f8058: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F8054u, 0x5F805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F805Cu;
label_5f805c:
    // 0x5f805c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f805cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f8060: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f8060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8064: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f8064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f8068: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F8068u;
    SET_GPR_U32(ctx, 31, 0x5F8070u);
    ctx->pc = 0x5F806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8068u;
    // 0x5f806c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F8068u, 0x5F8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8070u;
label_5f8070:
    // 0x5f8070: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f8070u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f8074: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F8074u;
    {
        const bool branch_taken_0x5f8074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f8074) {
            ctx->pc = 0x5F8078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8074u;
            // 0x5f8078: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8080u;
            goto label_5f8080;
        }
    }
    ctx->pc = 0x5F807Cu;
    // 0x5f807c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f807cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f8080:
    // 0x5f8080: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f8080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f8084: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f8084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f8088: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f8088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f808c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f808cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f8090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8094: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F8094u;
    SET_GPR_U32(ctx, 31, 0x5F809Cu);
    ctx->pc = 0x5F8098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8094u;
    // 0x5f8098: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F8094u, 0x5F809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F809Cu;
label_5f809c:
    // 0x5f809c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x5f809cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f80a0: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x5f80a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f80a4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f80a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f80a8: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F80A8u;
    {
        const bool branch_taken_0x5f80a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f80a8) {
            ctx->pc = 0x5F80ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F80A8u;
            // 0x5f80ac: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F80B4u;
            goto label_5f80b4;
        }
    }
    ctx->pc = 0x5F80B0u;
    // 0x5f80b0: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5f80b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f80b4:
    // 0x5f80b4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5f80b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f80b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f80b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f80bc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x5f80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5f80c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f80c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f80c4: 0xa3be0002  sb          $fp, 0x2($sp)
    ctx->pc = 0x5f80c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x5f80c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f80c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f80cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f80d0: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5f80d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5f80d4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x5f80d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x5f80d8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F80D8u;
    SET_GPR_U32(ctx, 31, 0x5F80E0u);
    ctx->pc = 0x5F80DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F80D8u;
    // 0x5f80dc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F80D8u, 0x5F80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F80E0u;
label_5f80e0:
    // 0x5f80e0: 0x26020b98  addiu       $v0, $s0, 0xB98
    ctx->pc = 0x5f80e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    // 0x5f80e4: 0xa456001e  sh          $s6, 0x1E($v0)
    ctx->pc = 0x5f80e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f80e8: 0xa4560008  sh          $s6, 0x8($v0)
    ctx->pc = 0x5f80e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f80ec: 0xa6160ba2  sh          $s6, 0xBA2($s0)
    ctx->pc = 0x5f80ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2978), (uint16_t)GPR_U32(ctx, 22));
label_5f80f0:
    // 0x5f80f0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F80F0u;
    SET_GPR_U32(ctx, 31, 0x5F80F8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F80F0u, 0x5F80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F80F8u;
label_5f80f8:
    // 0x5f80f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F80F8u;
    {
        const bool branch_taken_0x5f80f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f80f8) {
            ctx->pc = 0x5F8120u;
            goto label_5f8120;
        }
    }
    ctx->pc = 0x5F8100u;
    // 0x5f8100: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F8100u;
    SET_GPR_U32(ctx, 31, 0x5F8108u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F8100u, 0x5F8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8108u;
label_5f8108:
    // 0x5f8108: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5F8108u;
    {
        const bool branch_taken_0x5f8108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8108u;
        // 0x5f810c: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8108) {
            ctx->pc = 0x5F817Cu;
            goto label_5f817c;
        }
    }
    ctx->pc = 0x5F8110u;
    // 0x5f8110: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x5F8110u;
    {
        const bool branch_taken_0x5f8110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5F8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8110u;
        // 0x5f8114: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8110) {
            ctx->pc = 0x5F8150u;
            goto label_5f8150;
        }
    }
    ctx->pc = 0x5F8118u;
    // 0x5f8118: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5F8118u;
    {
        const bool branch_taken_0x5f8118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8118u;
        // 0x5f811c: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8118) {
            ctx->pc = 0x5F8180u;
            goto label_5f8180;
        }
    }
    ctx->pc = 0x5F8120u;
label_5f8120:
    // 0x5f8120: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8120u;
    SET_GPR_U32(ctx, 31, 0x5F8128u);
    ctx->pc = 0x5F8124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8120u;
    // 0x5f8124: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8120u, 0x5F8128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8128u;
label_5f8128:
    // 0x5f8128: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F8128u;
    {
        const bool branch_taken_0x5f8128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5f8128) {
            ctx->pc = 0x5F8160u;
            goto label_5f8160;
        }
    }
    ctx->pc = 0x5F8130u;
    // 0x5f8130: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F8130u;
    SET_GPR_U32(ctx, 31, 0x5F8138u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F8130u, 0x5F8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8138u;
label_5f8138:
    // 0x5f8138: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5F8138u;
    {
        const bool branch_taken_0x5f8138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8138u;
        // 0x5f813c: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8138) {
            ctx->pc = 0x5F817Cu;
            goto label_5f817c;
        }
    }
    ctx->pc = 0x5F8140u;
    // 0x5f8140: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F8140u;
    {
        const bool branch_taken_0x5f8140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5F8144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8140u;
        // 0x5f8144: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8140) {
            ctx->pc = 0x5F8158u;
            goto label_5f8158;
        }
    }
    ctx->pc = 0x5F8148u;
    // 0x5f8148: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F8148u;
    {
        const bool branch_taken_0x5f8148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8148u;
        // 0x5f814c: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8148) {
            ctx->pc = 0x5F8180u;
            goto label_5f8180;
        }
    }
    ctx->pc = 0x5F8150u;
label_5f8150:
    // 0x5f8150: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F8150u;
    {
        const bool branch_taken_0x5f8150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8150u;
        // 0x5f8154: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8150) {
            ctx->pc = 0x5F817Cu;
            goto label_5f817c;
        }
    }
    ctx->pc = 0x5F8158u;
label_5f8158:
    // 0x5f8158: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8158u;
    {
        const bool branch_taken_0x5f8158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8158u;
        // 0x5f815c: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8158) {
            ctx->pc = 0x5F817Cu;
            goto label_5f817c;
        }
    }
    ctx->pc = 0x5F8160u;
label_5f8160:
    // 0x5f8160: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F8160u;
    SET_GPR_U32(ctx, 31, 0x5F8168u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F8160u, 0x5F8168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8168u;
label_5f8168:
    // 0x5f8168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F8168u;
    {
        const bool branch_taken_0x5f8168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8168u;
        // 0x5f816c: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8168) {
            ctx->pc = 0x5F817Cu;
            goto label_5f817c;
        }
    }
    ctx->pc = 0x5F8170u;
    // 0x5f8170: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F8170u;
    {
        const bool branch_taken_0x5f8170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5F8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8170u;
        // 0x5f8174: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8170) {
            ctx->pc = 0x5F817Cu;
            goto label_5f817c;
        }
    }
    ctx->pc = 0x5F8178u;
    // 0x5f8178: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x5f8178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_5f817c:
    // 0x5f817c: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x5f817cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_5f8180:
    // 0x5f8180: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x5f8180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5f8184: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5f8184u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f8188: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5F8188u;
    {
        const bool branch_taken_0x5f8188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f8188) {
            ctx->pc = 0x5F818Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F8188u;
            // 0x5f818c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F8190u;
            goto label_5f8190;
        }
    }
    ctx->pc = 0x5F8190u;
label_5f8190:
    // 0x5f8190: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x5f8190u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5f8194: 0x26040b98  addiu       $a0, $s0, 0xB98
    ctx->pc = 0x5f8194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    // 0x5f8198: 0x1012  mflo        $v0
    ctx->pc = 0x5f8198u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5f819c: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x5f819cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f81a0: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x5f81a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f81a4: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x5f81a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
label_5f81a8:
    // 0x5f81a8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5f81a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5f81ac:
    // 0x5f81ac: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x5f81acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f81b0: 0x1440fe8f  bnez        $v0, . + 4 + (-0x171 << 2)
    ctx->pc = 0x5F81B0u;
    {
        const bool branch_taken_0x5f81b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f81b0) {
            ctx->pc = 0x5F7BF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f7bf0;
        }
    }
    ctx->pc = 0x5F81B8u;
    // 0x5f81b8: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F81B8u;
    SET_GPR_U32(ctx, 31, 0x5F81C0u);
    ctx->pc = 0x5F81BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F81B8u;
    // 0x5f81bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F81B8u, 0x5F81C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F81C0u;
label_5f81c0:
    // 0x5f81c0: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F81C0u;
    SET_GPR_U32(ctx, 31, 0x5F81C8u);
    ctx->pc = 0x5F81C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F81C0u;
    // 0x5f81c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F81C0u, 0x5F81C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F81C8u;
label_5f81c8:
    // 0x5f81c8: 0xc164c94  jal         func_593250
    ctx->pc = 0x5F81C8u;
    SET_GPR_U32(ctx, 31, 0x5F81D0u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5F81C8u, 0x5F81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F81D0u;
label_5f81d0:
    // 0x5f81d0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5f81d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5f81d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5f81d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5f81d8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5f81d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5f81dc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5f81dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f81e0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5f81e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f81e4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5f81e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f81e8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5f81e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f81ec: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5f81ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f81f0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5f81f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f81f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5f81f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f81f8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5f81f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f81fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5F81FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F81FCu;
        // 0x5f8200: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F81FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8204u;
    // 0x5f8204: 0x0  nop
    ctx->pc = 0x5f8204u;
    // NOP
}
