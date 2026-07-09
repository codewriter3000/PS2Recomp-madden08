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

// Function: FUN_002728d8
// Address: 0x2728d8 - 0x272968
void FUN_002728d8_0x2728d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002728d8_0x2728d8");
#endif

    switch (ctx->pc) {
        case 0x2728ecu: goto label_2728ec;
        case 0x27293cu: goto label_27293c;
        case 0x272954u: goto label_272954;
        default: break;
    }

    ctx->pc = 0x2728d8u;

    // 0x2728d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2728d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2728dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2728dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2728e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2728e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2728e4: 0xc09c60c  jal         func_271830
    ctx->pc = 0x2728E4u;
    SET_GPR_U32(ctx, 31, 0x2728ECu);
    ctx->pc = 0x2728E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2728E4u;
    // 0x2728e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x2728E4u, 0x2728ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2728ECu;
label_2728ec:
    // 0x2728ec: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2728ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x2728f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2728f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2728f4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2728f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2728f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2728F8u;
    {
        const bool branch_taken_0x2728f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2728FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2728F8u;
        // 0x2728fc: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2728f8) {
            ctx->pc = 0x272918u;
            goto label_272918;
        }
    }
    ctx->pc = 0x272900u;
    // 0x272900: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272900u;
    {
        const bool branch_taken_0x272900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272900u;
        // 0x272904: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272900) {
            ctx->pc = 0x27292Cu;
            goto label_27292c;
        }
    }
    ctx->pc = 0x272908u;
    // 0x272908: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272908u;
    {
        const bool branch_taken_0x272908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272908u;
        // 0x27290c: 0x8f82efcc  lw          $v0, -0x1034($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272908) {
            ctx->pc = 0x27292Cu;
            goto label_27292c;
        }
    }
    ctx->pc = 0x272910u;
    // 0x272910: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x272910u;
    {
        const bool branch_taken_0x272910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272910u;
        // 0x272914: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272910) {
            ctx->pc = 0x27295Cu;
            goto label_27295c;
        }
    }
    ctx->pc = 0x272918u;
label_272918:
    // 0x272918: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x27291c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27291Cu;
    {
        const bool branch_taken_0x27291c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27291Cu;
        // 0x272920: 0x8f82efcc  lw          $v0, -0x1034($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27291c) {
            ctx->pc = 0x272944u;
            goto label_272944;
        }
    }
    ctx->pc = 0x272924u;
    // 0x272924: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x272924u;
    {
        const bool branch_taken_0x272924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272924u;
        // 0x272928: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272924) {
            ctx->pc = 0x27295Cu;
            goto label_27295c;
        }
    }
    ctx->pc = 0x27292Cu;
label_27292c:
    // 0x27292c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27292cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272930: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x272930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272934: 0xc070216  jal         func_1C0858
    ctx->pc = 0x272934u;
    SET_GPR_U32(ctx, 31, 0x27293Cu);
    ctx->pc = 0x272938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272934u;
    // 0x272938: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0858u, 0x272934u, 0x27293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27293Cu;
label_27293c:
    // 0x27293c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27293Cu;
    {
        const bool branch_taken_0x27293c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27293Cu;
        // 0x272940: 0x8f82efcc  lw          $v0, -0x1034($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27293c) {
            ctx->pc = 0x272958u;
            goto label_272958;
        }
    }
    ctx->pc = 0x272944u;
label_272944:
    // 0x272944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x272944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272948: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x272948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27294c: 0xc070766  jal         func_1C1D98
    ctx->pc = 0x27294Cu;
    SET_GPR_U32(ctx, 31, 0x272954u);
    ctx->pc = 0x272950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27294Cu;
    // 0x272950: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1D98u, 0x27294Cu, 0x272954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272954u;
label_272954:
    // 0x272954: 0x8f82efcc  lw          $v0, -0x1034($gp)
    ctx->pc = 0x272954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963148)));
label_272958:
    // 0x272958: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x272958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_27295c:
    // 0x27295c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27295cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272960: 0x3e00008  jr          $ra
    ctx->pc = 0x272960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272960u;
        // 0x272964: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272968u;
}
