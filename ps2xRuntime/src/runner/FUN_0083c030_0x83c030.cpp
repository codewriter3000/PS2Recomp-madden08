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

// Function: FUN_0083c030
// Address: 0x83c030 - 0x83c13c
void FUN_0083c030_0x83c030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083c030_0x83c030");
#endif

    switch (ctx->pc) {
        case 0x83c030u: goto label_83c030;
        case 0x83c034u: goto label_83c034;
        case 0x83c038u: goto label_83c038;
        case 0x83c03cu: goto label_83c03c;
        case 0x83c040u: goto label_83c040;
        case 0x83c044u: goto label_83c044;
        case 0x83c048u: goto label_83c048;
        case 0x83c04cu: goto label_83c04c;
        case 0x83c050u: goto label_83c050;
        case 0x83c054u: goto label_83c054;
        case 0x83c058u: goto label_83c058;
        case 0x83c05cu: goto label_83c05c;
        case 0x83c060u: goto label_83c060;
        case 0x83c064u: goto label_83c064;
        case 0x83c068u: goto label_83c068;
        case 0x83c06cu: goto label_83c06c;
        case 0x83c070u: goto label_83c070;
        case 0x83c074u: goto label_83c074;
        case 0x83c078u: goto label_83c078;
        case 0x83c07cu: goto label_83c07c;
        case 0x83c080u: goto label_83c080;
        case 0x83c084u: goto label_83c084;
        case 0x83c088u: goto label_83c088;
        case 0x83c08cu: goto label_83c08c;
        case 0x83c090u: goto label_83c090;
        case 0x83c094u: goto label_83c094;
        case 0x83c098u: goto label_83c098;
        case 0x83c09cu: goto label_83c09c;
        case 0x83c0a0u: goto label_83c0a0;
        case 0x83c0a4u: goto label_83c0a4;
        case 0x83c0a8u: goto label_83c0a8;
        case 0x83c0acu: goto label_83c0ac;
        case 0x83c0b0u: goto label_83c0b0;
        case 0x83c0b4u: goto label_83c0b4;
        case 0x83c0b8u: goto label_83c0b8;
        case 0x83c0bcu: goto label_83c0bc;
        case 0x83c0c0u: goto label_83c0c0;
        case 0x83c0c4u: goto label_83c0c4;
        case 0x83c0c8u: goto label_83c0c8;
        case 0x83c0ccu: goto label_83c0cc;
        case 0x83c0d0u: goto label_83c0d0;
        case 0x83c0d4u: goto label_83c0d4;
        case 0x83c0d8u: goto label_83c0d8;
        case 0x83c0dcu: goto label_83c0dc;
        case 0x83c0e0u: goto label_83c0e0;
        case 0x83c0e4u: goto label_83c0e4;
        case 0x83c0e8u: goto label_83c0e8;
        case 0x83c0ecu: goto label_83c0ec;
        case 0x83c0f0u: goto label_83c0f0;
        case 0x83c0f4u: goto label_83c0f4;
        case 0x83c0f8u: goto label_83c0f8;
        case 0x83c0fcu: goto label_83c0fc;
        case 0x83c100u: goto label_83c100;
        case 0x83c104u: goto label_83c104;
        case 0x83c108u: goto label_83c108;
        case 0x83c10cu: goto label_83c10c;
        case 0x83c110u: goto label_83c110;
        case 0x83c114u: goto label_83c114;
        case 0x83c118u: goto label_83c118;
        case 0x83c11cu: goto label_83c11c;
        case 0x83c120u: goto label_83c120;
        case 0x83c124u: goto label_83c124;
        case 0x83c128u: goto label_83c128;
        case 0x83c12cu: goto label_83c12c;
        case 0x83c130u: goto label_83c130;
        case 0x83c134u: goto label_83c134;
        case 0x83c138u: goto label_83c138;
        default: break;
    }

    ctx->pc = 0x83c030u;

label_83c030:
    // 0x83c030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_83c034:
    // 0x83c034: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83c034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_83c038:
    // 0x83c038: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83c03c:
    // 0x83c03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83c03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83c040:
    // 0x83c040: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_83c044:
    // 0x83c044: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83c044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83c048:
    // 0x83c048: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_83c04c:
    // 0x83c04c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x83c04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_83c050:
    // 0x83c050: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_83c054:
    // 0x83c054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83c054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83c058:
    // 0x83c058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83c05c:
    // 0x83c05c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x83c05cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_83c060:
    // 0x83c060: 0x266102b  sltu        $v0, $s3, $a2
    ctx->pc = 0x83c060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_83c064:
    // 0x83c064: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_83c068:
    if (ctx->pc == 0x83C068u) {
        ctx->pc = 0x83C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C064u;
        // 0x83c068: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C06Cu;
        goto label_83c06c;
    }
    ctx->pc = 0x83C064u;
    {
        const bool branch_taken_0x83c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C064u;
        // 0x83c068: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c064) {
            ctx->pc = 0x83C098u;
            goto label_83c098;
        }
    }
    ctx->pc = 0x83C06Cu;
label_83c06c:
    // 0x83c06c: 0xc20ef94  jal         func_83BE50
label_83c070:
    if (ctx->pc == 0x83C070u) {
        ctx->pc = 0x83C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C06Cu;
        // 0x83c070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C074u;
        goto label_83c074;
    }
    ctx->pc = 0x83C06Cu;
    SET_GPR_U32(ctx, 31, 0x83C074u);
    ctx->pc = 0x83C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C06Cu;
    // 0x83c070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BE50u, 0x83C06Cu, 0x83C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C074u;
label_83c074:
    // 0x83c074: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_83c078:
    if (ctx->pc == 0x83C078u) {
        ctx->pc = 0x83C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C074u;
        // 0x83c078: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C07Cu;
        goto label_83c07c;
    }
    ctx->pc = 0x83C074u;
    {
        const bool branch_taken_0x83c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C074u;
        // 0x83c078: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c074) {
            ctx->pc = 0x83C11Cu;
            goto label_83c11c;
        }
    }
    ctx->pc = 0x83C07Cu;
label_83c07c:
    // 0x83c07c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83c07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83c080:
    // 0x83c080: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83c080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c084:
    // 0x83c084: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83c084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83c088:
    // 0x83c088: 0x40f809  jalr        $v0
label_83c08c:
    if (ctx->pc == 0x83C08Cu) {
        ctx->pc = 0x83C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C088u;
        // 0x83c08c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C090u;
        goto label_83c090;
    }
    ctx->pc = 0x83C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83C090u);
        ctx->pc = 0x83C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C088u;
        // 0x83c08c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C088u, 0x83C090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83C090u;
label_83c090:
    // 0x83c090: 0x10000021  b           . + 4 + (0x21 << 2)
label_83c094:
    if (ctx->pc == 0x83C094u) {
        ctx->pc = 0x83C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C090u;
        // 0x83c094: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C098u;
        goto label_83c098;
    }
    ctx->pc = 0x83C090u;
    {
        const bool branch_taken_0x83c090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C090u;
        // 0x83c094: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c090) {
            ctx->pc = 0x83C118u;
            goto label_83c118;
        }
    }
    ctx->pc = 0x83C098u;
label_83c098:
    // 0x83c098: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83c098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c09c:
    // 0x83c09c: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x83c09cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_83c0a0:
    // 0x83c0a0: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x83c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_83c0a4:
    // 0x83c0a4: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x83c0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_83c0a8:
    // 0x83c0a8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_83c0ac:
    if (ctx->pc == 0x83C0ACu) {
        ctx->pc = 0x83C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0A8u;
        // 0x83c0ac: 0xc38823  subu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0B0u;
        goto label_83c0b0;
    }
    ctx->pc = 0x83C0A8u;
    {
        const bool branch_taken_0x83c0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0A8u;
        // 0x83c0ac: 0xc38823  subu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c0a8) {
            ctx->pc = 0x83C0ECu;
            goto label_83c0ec;
        }
    }
    ctx->pc = 0x83C0B0u;
label_83c0b0:
    // 0x83c0b0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x83c0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_83c0b4:
    // 0x83c0b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83c0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c0b8:
    // 0x83c0b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x83c0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83c0bc:
    // 0x83c0bc: 0xc1eb55c  jal         func_7AD570
label_83c0c0:
    if (ctx->pc == 0x83C0C0u) {
        ctx->pc = 0x83C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0BCu;
        // 0x83c0c0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0C4u;
        goto label_83c0c4;
    }
    ctx->pc = 0x83C0BCu;
    SET_GPR_U32(ctx, 31, 0x83C0C4u);
    ctx->pc = 0x83C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C0BCu;
    // 0x83c0c0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83C0BCu, 0x83C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C0C4u;
label_83c0c4:
    // 0x83c0c4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c0c8:
    // 0x83c0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83c0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83c0cc:
    // 0x83c0cc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_83c0d0:
    // 0x83c0d0: 0xc20ef94  jal         func_83BE50
label_83c0d4:
    if (ctx->pc == 0x83C0D4u) {
        ctx->pc = 0x83C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0D0u;
        // 0x83c0d4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0D8u;
        goto label_83c0d8;
    }
    ctx->pc = 0x83C0D0u;
    SET_GPR_U32(ctx, 31, 0x83C0D8u);
    ctx->pc = 0x83C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C0D0u;
    // 0x83c0d4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BE50u, 0x83C0D0u, 0x83C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C0D8u;
label_83c0d8:
    // 0x83c0d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x83c0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83c0dc:
    // 0x83c0dc: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
label_83c0e0:
    if (ctx->pc == 0x83C0E0u) {
        ctx->pc = 0x83C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0DCu;
        // 0x83c0e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0E4u;
        goto label_83c0e4;
    }
    ctx->pc = 0x83C0DCu;
    {
        const bool branch_taken_0x83c0dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x83c0dc) {
            ctx->pc = 0x83C0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C0DCu;
            // 0x83c0e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C0ECu;
            goto label_83c0ec;
        }
    }
    ctx->pc = 0x83C0E4u;
label_83c0e4:
    // 0x83c0e4: 0x2919823  subu        $s3, $s4, $s1
    ctx->pc = 0x83c0e4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_83c0e8:
    // 0x83c0e8: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x83c0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_83c0ec:
    // 0x83c0ec: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
label_83c0f0:
    if (ctx->pc == 0x83C0F0u) {
        ctx->pc = 0x83C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0ECu;
        // 0x83c0f0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C0F4u;
        goto label_83c0f4;
    }
    ctx->pc = 0x83C0ECu;
    {
        const bool branch_taken_0x83c0ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C0ECu;
        // 0x83c0f0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c0ec) {
            ctx->pc = 0x83C11Cu;
            goto label_83c11c;
        }
    }
    ctx->pc = 0x83C0F4u;
label_83c0f4:
    // 0x83c0f4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x83c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_83c0f8:
    // 0x83c0f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83c0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c0fc:
    // 0x83c0fc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x83c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c100:
    // 0x83c100: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x83c100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_83c104:
    // 0x83c104: 0xc1eb55c  jal         func_7AD570
label_83c108:
    if (ctx->pc == 0x83C108u) {
        ctx->pc = 0x83C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C104u;
        // 0x83c108: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C10Cu;
        goto label_83c10c;
    }
    ctx->pc = 0x83C104u;
    SET_GPR_U32(ctx, 31, 0x83C10Cu);
    ctx->pc = 0x83C108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C104u;
    // 0x83c108: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83C104u, 0x83C10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C10Cu;
label_83c10c:
    // 0x83c10c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x83c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83c110:
    // 0x83c110: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x83c110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_83c114:
    // 0x83c114: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x83c114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_83c118:
    // 0x83c118: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x83c118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_83c11c:
    // 0x83c11c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83c11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83c120:
    // 0x83c120: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83c120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83c124:
    // 0x83c124: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83c124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83c128:
    // 0x83c128: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83c128u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83c12c:
    // 0x83c12c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x83c12cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83c130:
    // 0x83c130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c134:
    // 0x83c134: 0x3e00008  jr          $ra
label_83c138:
    if (ctx->pc == 0x83C138u) {
        ctx->pc = 0x83C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C134u;
        // 0x83c138: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C13Cu;
        goto label_fallthrough_0x83c134;
    }
    ctx->pc = 0x83C134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C134u;
        // 0x83c138: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83c134:
    ctx->pc = 0x83C13Cu;
}
