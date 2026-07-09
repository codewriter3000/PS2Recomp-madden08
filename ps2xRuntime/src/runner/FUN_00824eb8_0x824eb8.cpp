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

// Function: FUN_00824eb8
// Address: 0x824eb8 - 0x824f20
void FUN_00824eb8_0x824eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00824eb8_0x824eb8");
#endif

    switch (ctx->pc) {
        case 0x824eccu: goto label_824ecc;
        case 0x824ef0u: goto label_824ef0;
        case 0x824ef8u: goto label_824ef8;
        case 0x824f00u: goto label_824f00;
        default: break;
    }

    ctx->pc = 0x824eb8u;

    // 0x824eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x824eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x824ebc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x824ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x824ec0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x824ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x824ec4: 0xc207e14  jal         func_81F850
    ctx->pc = 0x824EC4u;
    SET_GPR_U32(ctx, 31, 0x824ECCu);
    ctx->pc = 0x824EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824EC4u;
    // 0x824ec8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F850u, 0x824EC4u, 0x824ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824ECCu;
label_824ecc:
    // 0x824ecc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x824eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x824ed0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x824ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x824ed4: 0x34421fff  ori         $v0, $v0, 0x1FFF
    ctx->pc = 0x824ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8191);
    // 0x824ed8: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x824ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x824edc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x824edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x824ee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x824ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824ee4: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x824ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x824ee8: 0xc207e10  jal         func_81F840
    ctx->pc = 0x824EE8u;
    SET_GPR_U32(ctx, 31, 0x824EF0u);
    ctx->pc = 0x824EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824EE8u;
    // 0x824eec: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F840u, 0x824EE8u, 0x824EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824EF0u;
label_824ef0:
    // 0x824ef0: 0xc207e14  jal         func_81F850
    ctx->pc = 0x824EF0u;
    SET_GPR_U32(ctx, 31, 0x824EF8u);
    ctx->pc = 0x824EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824EF0u;
    // 0x824ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F850u, 0x824EF0u, 0x824EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824EF8u;
label_824ef8:
    // 0x824ef8: 0xc207e10  jal         func_81F840
    ctx->pc = 0x824EF8u;
    SET_GPR_U32(ctx, 31, 0x824F00u);
    ctx->pc = 0x824EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824EF8u;
    // 0x824efc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F840u, 0x824EF8u, 0x824F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F00u;
label_824f00:
    // 0x824f00: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x824f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x824f04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x824f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x824f08: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x824f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x824f0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x824f0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824f10: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x824f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x824f14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x824f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x824f18: 0x3e00008  jr          $ra
    ctx->pc = 0x824F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824F18u;
        // 0x824f1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824F20u;
}
