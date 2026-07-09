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

// Function: FUN_006245a8
// Address: 0x6245a8 - 0x624620
void FUN_006245a8_0x6245a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006245a8_0x6245a8");
#endif

    switch (ctx->pc) {
        case 0x6245d0u: goto label_6245d0;
        case 0x6245d8u: goto label_6245d8;
        case 0x6245ecu: goto label_6245ec;
        default: break;
    }

    ctx->pc = 0x6245a8u;

    // 0x6245a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6245a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6245ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6245acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6245b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6245b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6245b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6245b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6245b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6245b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6245bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6245bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6245c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6245c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6245c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6245c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6245c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6245C8u;
    SET_GPR_U32(ctx, 31, 0x6245D0u);
    ctx->pc = 0x6245CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6245C8u;
    // 0x6245cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6245C8u, 0x6245D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6245D0u;
label_6245d0:
    // 0x6245d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6245d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6245d4: 0x0  nop
    ctx->pc = 0x6245d4u;
    // NOP
label_6245d8:
    // 0x6245d8: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6245d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6245dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6245DCu;
    {
        const bool branch_taken_0x6245dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6245E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6245DCu;
        // 0x6245e0: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6245dc) {
            ctx->pc = 0x624600u;
            goto label_624600;
        }
    }
    ctx->pc = 0x6245E4u;
    // 0x6245e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6245E4u;
    SET_GPR_U32(ctx, 31, 0x6245ECu);
    ctx->pc = 0x6245E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6245E4u;
    // 0x6245e8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6245E4u, 0x6245ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6245ECu;
label_6245ec:
    // 0x6245ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6245ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6245f0: 0x94620b1e  lhu         $v0, 0xB1E($v1)
    ctx->pc = 0x6245f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2846)));
    // 0x6245f4: 0x1453fff8  bne         $v0, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6245F4u;
    {
        const bool branch_taken_0x6245f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6245F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6245F4u;
        // 0x6245f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6245f4) {
            ctx->pc = 0x6245D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6245d8;
        }
    }
    ctx->pc = 0x6245FCu;
    // 0x6245fc: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x6245fcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_624600:
    // 0x624600: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x624600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624604: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x624604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x624608: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x624608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62460c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x62460cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x624610: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x624610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x624614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x624614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x624618: 0x3e00008  jr          $ra
    ctx->pc = 0x624618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624618u;
        // 0x62461c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624620u;
}
