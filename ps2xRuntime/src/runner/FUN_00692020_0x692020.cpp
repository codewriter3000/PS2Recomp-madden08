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

// Function: FUN_00692020
// Address: 0x692020 - 0x692100
void FUN_00692020_0x692020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692020_0x692020");
#endif

    switch (ctx->pc) {
        case 0x692060u: goto label_692060;
        case 0x692070u: goto label_692070;
        case 0x692078u: goto label_692078;
        case 0x69208cu: goto label_69208c;
        case 0x69209cu: goto label_69209c;
        case 0x6920b0u: goto label_6920b0;
        case 0x6920c0u: goto label_6920c0;
        case 0x6920dcu: goto label_6920dc;
        default: break;
    }

    ctx->pc = 0x692020u;

    // 0x692020: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x692020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x692024: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x692024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x692028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x692028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69202c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x69202cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692030: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x692030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x692034: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x692034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692038: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x692038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69203c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69203cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692040: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x692040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692044: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x692044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x692048: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x692048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69204c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x69204cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692054: 0x24a5db88  addiu       $a1, $a1, -0x2478
    ctx->pc = 0x692054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957960));
    // 0x692058: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x692058u;
    SET_GPR_U32(ctx, 31, 0x692060u);
    ctx->pc = 0x69205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692058u;
    // 0x69205c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x692058u, 0x692060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692060u;
label_692060:
    // 0x692060: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x692060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x692064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x692064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692068: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x692068u;
    SET_GPR_U32(ctx, 31, 0x692070u);
    ctx->pc = 0x69206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692068u;
    // 0x69206c: 0x24a587a8  addiu       $a1, $a1, -0x7858 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x692068u, 0x692070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692070u;
label_692070:
    // 0x692070: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x692070u;
    SET_GPR_U32(ctx, 31, 0x692078u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x692070u, 0x692078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692078u;
label_692078:
    // 0x692078: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x692078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x69207c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x69207Cu;
    {
        const bool branch_taken_0x69207c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x692080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69207Cu;
        // 0x692080: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69207c) {
            ctx->pc = 0x6920DCu;
            goto label_6920dc;
        }
    }
    ctx->pc = 0x692084u;
    // 0x692084: 0xc176450  jal         func_5D9140
    ctx->pc = 0x692084u;
    SET_GPR_U32(ctx, 31, 0x69208Cu);
    ctx->pc = 0x692088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692084u;
    // 0x692088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x692084u, 0x69208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69208Cu;
label_69208c:
    // 0x69208c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69208cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692090: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x692090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692094: 0xc176450  jal         func_5D9140
    ctx->pc = 0x692094u;
    SET_GPR_U32(ctx, 31, 0x69209Cu);
    ctx->pc = 0x692098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692094u;
    // 0x692098: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x692094u, 0x69209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69209Cu;
label_69209c:
    // 0x69209c: 0x28c00  sll         $s1, $v0, 16
    ctx->pc = 0x69209cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6920a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6920a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920a4: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x6920a4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x6920a8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x6920A8u;
    SET_GPR_U32(ctx, 31, 0x6920B0u);
    ctx->pc = 0x6920ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6920A8u;
    // 0x6920ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x6920A8u, 0x6920B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6920B0u;
label_6920b0:
    // 0x6920b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6920b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6920b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920b8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x6920B8u;
    SET_GPR_U32(ctx, 31, 0x6920C0u);
    ctx->pc = 0x6920BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6920B8u;
    // 0x6920bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x6920B8u, 0x6920C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6920C0u;
label_6920c0:
    // 0x6920c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6920c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6920c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6920c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6920ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920d0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6920d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6920d4: 0xc1764b0  jal         func_5D92C0
    ctx->pc = 0x6920D4u;
    SET_GPR_U32(ctx, 31, 0x6920DCu);
    ctx->pc = 0x6920D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6920D4u;
    // 0x6920d8: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D92C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D92C0u, 0x6920D4u, 0x6920DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6920DCu;
label_6920dc:
    // 0x6920dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6920dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6920e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6920e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6920e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6920e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6920e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6920e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6920ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6920ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6920f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6920f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6920f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6920f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6920f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6920F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6920FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6920F8u;
        // 0x6920fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6920F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692100u;
}
