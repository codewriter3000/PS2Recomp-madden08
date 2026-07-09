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

// Function: sub_00828098
// Address: 0x828098 - 0x828120
void sub_00828098_0x828098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00828098_0x828098");
#endif

    switch (ctx->pc) {
        case 0x8280d8u: goto label_8280d8;
        case 0x8280e4u: goto label_8280e4;
        default: break;
    }

    ctx->pc = 0x828098u;

    // 0x828098: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x828098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82809c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x82809cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8280a0: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x8280a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8280a4: 0x2483007f  addiu       $v1, $a0, 0x7F
    ctx->pc = 0x8280a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
    // 0x8280a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8280a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8280ac: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x8280acu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x8280b0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8280b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8280b4: 0x399c3  sra         $s3, $v1, 7
    ctx->pc = 0x8280b4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 7));
    // 0x8280b8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8280b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8280bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x8280bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8280c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8280c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8280c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x8280c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8280c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8280c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8280cc: 0x1a60000b  blez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x8280CCu;
    {
        const bool branch_taken_0x8280cc = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x8280D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8280CCu;
        // 0x8280d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8280cc) {
            ctx->pc = 0x8280FCu;
            goto label_8280fc;
        }
    }
    ctx->pc = 0x8280D4u;
    // 0x8280d4: 0x0  nop
    ctx->pc = 0x8280d4u;
    // NOP
label_8280d8:
    // 0x8280d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8280d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8280dc: 0xc209fe0  jal         func_827F80
    ctx->pc = 0x8280DCu;
    SET_GPR_U32(ctx, 31, 0x8280E4u);
    ctx->pc = 0x8280E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8280DCu;
    // 0x8280e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827F80u, 0x8280DCu, 0x8280E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8280E4u;
label_8280e4:
    // 0x8280e4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8280E4u;
    {
        const bool branch_taken_0x8280e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x8280E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8280E4u;
        // 0x8280e8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8280e4) {
            ctx->pc = 0x828100u;
            goto label_828100;
        }
    }
    ctx->pc = 0x8280ECu;
    // 0x8280ec: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x8280ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x8280f0: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x8280f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8280f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8280F4u;
    {
        const bool branch_taken_0x8280f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8280F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8280F4u;
        // 0x8280f8: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8280f4) {
            ctx->pc = 0x8280D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8280d8;
        }
    }
    ctx->pc = 0x8280FCu;
label_8280fc:
    // 0x8280fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8280fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_828100:
    // 0x828100: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x828100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x828104: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x828104u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x828108: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x828108u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82810c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82810cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x828110: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x828110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x828114: 0x3e00008  jr          $ra
    ctx->pc = 0x828114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828114u;
        // 0x828118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82811Cu;
    // 0x82811c: 0x0  nop
    ctx->pc = 0x82811cu;
    // NOP
}
