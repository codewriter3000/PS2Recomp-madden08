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

// Function: FUN_00373f78
// Address: 0x373f78 - 0x37407c
void FUN_00373f78_0x373f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373f78_0x373f78");
#endif

    switch (ctx->pc) {
        case 0x374030u: goto label_374030;
        case 0x37403cu: goto label_37403c;
        case 0x374054u: goto label_374054;
        case 0x374068u: goto label_374068;
        default: break;
    }

    ctx->pc = 0x373f78u;

    // 0x373f78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x373f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x373f7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373f80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x373f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x373f84: 0x2442c588  addiu       $v0, $v0, -0x3A78
    ctx->pc = 0x373f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952328));
    // 0x373f88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x373f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x373f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373f90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x373f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x373f94: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x373f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x373f98: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x373f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x373f9c: 0x2489c5b8  addiu       $t1, $a0, -0x3A48
    ctx->pc = 0x373f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952376));
    // 0x373fa0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x373fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373fa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x373fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373fa8: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x373FA8u;
    {
        const bool branch_taken_0x373fa8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x373FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373FA8u;
        // 0x373fac: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373fa8) {
            ctx->pc = 0x374024u;
            goto label_374024;
        }
    }
    ctx->pc = 0x373FB0u;
    // 0x373fb0: 0xdc88c5b8  ld          $t0, -0x3A48($a0)
    ctx->pc = 0x373fb0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 4294952376)));
    // 0x373fb4: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x373fb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373fb8: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x373fb8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373fbc: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x373fbcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373fc0: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x373fc0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373fc4: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x373fc4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x373fc8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x373fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373fcc: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x373fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x373fd0: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x373fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x373fd4: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x373fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x373fd8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x373fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x373fdc: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x373fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x373fe0: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x373fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x373fe4: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x373fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x373fe8: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x373fe8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373fec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373ff0: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x373ff0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373ff4: 0x2442fd0c  addiu       $v0, $v0, -0x2F4
    ctx->pc = 0x373ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966540));
    // 0x373ff8: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x373ff8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373ffc: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x373ffcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x374000: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x374000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x374004: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x374004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x374008: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x374008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x37400c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x37400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x374010: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x374010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x374014: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x374014u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x374018: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x374018u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x37401c: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x37401cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x374020: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x374020u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_374024:
    // 0x374024: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x374024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x374028: 0xc0ddd8e  jal         func_377638
    ctx->pc = 0x374028u;
    SET_GPR_U32(ctx, 31, 0x374030u);
    ctx->pc = 0x37402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374028u;
    // 0x37402c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377638u, 0x374028u, 0x374030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374030u;
label_374030:
    // 0x374030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374034: 0xc0dcf58  jal         func_373D60
    ctx->pc = 0x374034u;
    SET_GPR_U32(ctx, 31, 0x37403Cu);
    ctx->pc = 0x374038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374034u;
    // 0x374038: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373D60u, 0x374034u, 0x37403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37403Cu;
label_37403c:
    // 0x37403c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x37403cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x374040: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x374040u;
    {
        const bool branch_taken_0x374040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374040u;
        // 0x374044: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x374040) {
            ctx->pc = 0x374058u;
            goto label_374058;
        }
    }
    ctx->pc = 0x374048u;
    // 0x374048: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x374048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x37404c: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x37404Cu;
    SET_GPR_U32(ctx, 31, 0x374054u);
    ctx->pc = 0x374050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37404Cu;
    // 0x374050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x37404Cu, 0x374054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374054u;
label_374054:
    // 0x374054: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x374054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_374058:
    // 0x374058: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x374058u;
    {
        const bool branch_taken_0x374058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374058) {
            ctx->pc = 0x37405Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374058u;
            // 0x37405c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37406Cu;
            goto label_37406c;
        }
    }
    ctx->pc = 0x374060u;
    // 0x374060: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x374060u;
    SET_GPR_U32(ctx, 31, 0x374068u);
    ctx->pc = 0x374064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374060u;
    // 0x374064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x374060u, 0x374068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374068u;
label_374068:
    // 0x374068: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x374068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37406c:
    // 0x37406c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37406cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x374070: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x374070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x374074: 0x3e00008  jr          $ra
    ctx->pc = 0x374074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374074u;
        // 0x374078: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37407Cu;
}
