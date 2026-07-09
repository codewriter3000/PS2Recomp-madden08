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

// Function: FUN_00706330
// Address: 0x706330 - 0x7063a0
void FUN_00706330_0x706330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00706330_0x706330");
#endif

    switch (ctx->pc) {
        case 0x706358u: goto label_706358;
        default: break;
    }

    ctx->pc = 0x706330u;

    // 0x706330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x706330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x706334: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706338: 0x24842b28  addiu       $a0, $a0, 0x2B28
    ctx->pc = 0x706338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11048));
    // 0x70633c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70633cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x706340: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x706340u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x706344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x706344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x706348: 0x261084a0  addiu       $s0, $s0, -0x7B60
    ctx->pc = 0x706348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935712));
    // 0x70634c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70634cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706350: 0xc11f39a  jal         func_47CE68
    ctx->pc = 0x706350u;
    SET_GPR_U32(ctx, 31, 0x706358u);
    ctx->pc = 0x706354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706350u;
    // 0x706354: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE68u, 0x706350u, 0x706358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706358u;
label_706358:
    // 0x706358: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x706358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x70635c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x70635cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x706360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x706360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x706364: 0x8c821c28  lw          $v0, 0x1C28($a0)
    ctx->pc = 0x706364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
    // 0x706368: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x706368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x70636c: 0x8c831c2c  lw          $v1, 0x1C2C($a0)
    ctx->pc = 0x70636cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7212)));
    // 0x706370: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x706370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x706374: 0x8c821c30  lw          $v0, 0x1C30($a0)
    ctx->pc = 0x706374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7216)));
    // 0x706378: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x706378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x70637c: 0x8c831c34  lw          $v1, 0x1C34($a0)
    ctx->pc = 0x70637cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7220)));
    // 0x706380: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x706380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x706384: 0x90821cf8  lbu         $v0, 0x1CF8($a0)
    ctx->pc = 0x706384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7416)));
    // 0x706388: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x706388u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x70638c: 0x94831cfa  lhu         $v1, 0x1CFA($a0)
    ctx->pc = 0x70638cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 7418)));
    // 0x706390: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x706390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x706394: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x706394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x706398: 0x3e00008  jr          $ra
    ctx->pc = 0x706398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706398u;
        // 0x70639c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x706398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7063A0u;
}
