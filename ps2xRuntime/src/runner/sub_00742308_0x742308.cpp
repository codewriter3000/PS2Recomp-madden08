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

// Function: sub_00742308
// Address: 0x742308 - 0x7423b0
void sub_00742308_0x742308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742308_0x742308");
#endif

    switch (ctx->pc) {
        case 0x742344u: goto label_742344;
        case 0x742350u: goto label_742350;
        case 0x742378u: goto label_742378;
        default: break;
    }

    ctx->pc = 0x742308u;

    // 0x742308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x742308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74230c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74230cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x742310: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x742310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x742314: 0x2442b0d8  addiu       $v0, $v0, -0x4F28
    ctx->pc = 0x742314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947032));
    // 0x742318: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x742318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74231c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74231cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x742320: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x742320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x742324: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x742324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x742328: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x742328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74232c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x74232cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x742330: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x742330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x742334: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x742334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x742338: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x742338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x74233c: 0xc1d0c28  jal         func_7430A0
    ctx->pc = 0x74233Cu;
    SET_GPR_U32(ctx, 31, 0x742344u);
    ctx->pc = 0x742340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74233Cu;
    // 0x742340: 0xae0200f0  sw          $v0, 0xF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7430A0u, 0x74233Cu, 0x742344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742344u;
label_742344:
    // 0x742344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x742344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742348: 0x260300a0  addiu       $v1, $s0, 0xA0
    ctx->pc = 0x742348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x74234c: 0x0  nop
    ctx->pc = 0x74234cu;
    // NOP
label_742350:
    // 0x742350: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x742350u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x742354: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x742354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x742358: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x742358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x74235c: 0x0  nop
    ctx->pc = 0x74235cu;
    // NOP
    // 0x742360: 0x0  nop
    ctx->pc = 0x742360u;
    // NOP
    // 0x742364: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x742364u;
    {
        const bool branch_taken_0x742364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x742368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742364u;
        // 0x742368: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742364) {
            ctx->pc = 0x742350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_742350;
        }
    }
    ctx->pc = 0x74236Cu;
    // 0x74236c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74236cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742370: 0x260300c8  addiu       $v1, $s0, 0xC8
    ctx->pc = 0x742370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    // 0x742374: 0x0  nop
    ctx->pc = 0x742374u;
    // NOP
label_742378:
    // 0x742378: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x742378u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x74237c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x74237cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x742380: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x742380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x742384: 0x0  nop
    ctx->pc = 0x742384u;
    // NOP
    // 0x742388: 0x0  nop
    ctx->pc = 0x742388u;
    // NOP
    // 0x74238c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74238Cu;
    {
        const bool branch_taken_0x74238c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x742390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74238Cu;
        // 0x742390: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74238c) {
            ctx->pc = 0x742378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_742378;
        }
    }
    ctx->pc = 0x742394u;
    // 0x742394: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x742394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742398: 0xaf90cd84  sw          $s0, -0x327C($gp)
    ctx->pc = 0x742398u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954372), GPR_U32(ctx, 16));
    // 0x74239c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74239cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7423a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7423a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7423a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7423A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7423A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7423A4u;
        // 0x7423a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7423A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7423ACu;
    // 0x7423ac: 0x0  nop
    ctx->pc = 0x7423acu;
    // NOP
}
