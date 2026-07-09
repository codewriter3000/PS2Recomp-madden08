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

// Function: FUN_00373258
// Address: 0x373258 - 0x3732f4
void FUN_00373258_0x373258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373258_0x373258");
#endif

    switch (ctx->pc) {
        case 0x373280u: goto label_373280;
        case 0x373288u: goto label_373288;
        case 0x373290u: goto label_373290;
        case 0x3732a4u: goto label_3732a4;
        case 0x3732b0u: goto label_3732b0;
        case 0x3732c0u: goto label_3732c0;
        case 0x3732ccu: goto label_3732cc;
        default: break;
    }

    ctx->pc = 0x373258u;

    // 0x373258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x373258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x37325c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x373260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x373260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x373264: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x373264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373268: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x373268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x37326c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37326cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373270: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x373270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x373274: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x373274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373278: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x373278u;
    {
        const bool branch_taken_0x373278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373278u;
        // 0x37327c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373278) {
            ctx->pc = 0x3732D8u;
            goto label_3732d8;
        }
    }
    ctx->pc = 0x373280u;
label_373280:
    // 0x373280: 0xc117a02  jal         func_45E808
    ctx->pc = 0x373280u;
    SET_GPR_U32(ctx, 31, 0x373288u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x373280u, 0x373288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373288u;
label_373288:
    // 0x373288: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x373288u;
    SET_GPR_U32(ctx, 31, 0x373290u);
    ctx->pc = 0x37328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373288u;
    // 0x37328c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373288u, 0x373290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373290u;
label_373290:
    // 0x373290: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x373290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x373294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373298: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x373298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x37329c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x37329Cu;
    SET_GPR_U32(ctx, 31, 0x3732A4u);
    ctx->pc = 0x3732A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37329Cu;
    // 0x3732a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37329Cu, 0x3732A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732A4u;
label_3732a4:
    // 0x3732a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3732a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3732a8: 0xc0ddc4a  jal         func_377128
    ctx->pc = 0x3732A8u;
    SET_GPR_U32(ctx, 31, 0x3732B0u);
    ctx->pc = 0x3732ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3732A8u;
    // 0x3732ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377128u, 0x3732A8u, 0x3732B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732B0u;
label_3732b0:
    // 0x3732b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3732b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3732b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3732b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3732b8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3732B8u;
    SET_GPR_U32(ctx, 31, 0x3732C0u);
    ctx->pc = 0x3732BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3732B8u;
    // 0x3732bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3732B8u, 0x3732C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732C0u;
label_3732c0:
    // 0x3732c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3732c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3732c4: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3732C4u;
    SET_GPR_U32(ctx, 31, 0x3732CCu);
    ctx->pc = 0x3732C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3732C4u;
    // 0x3732c8: 0x26640018  addiu       $a0, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3732C4u, 0x3732CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3732CCu;
label_3732cc:
    // 0x3732cc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x3732ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3732d0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3732D0u;
    {
        const bool branch_taken_0x3732d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3732d0) {
            ctx->pc = 0x373280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_373280;
        }
    }
    ctx->pc = 0x3732D8u;
label_3732d8:
    // 0x3732d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3732d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3732dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3732dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3732e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3732e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3732e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3732e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3732e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3732e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3732ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3732ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3732ECu;
        // 0x3732f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3732ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3732F4u;
}
