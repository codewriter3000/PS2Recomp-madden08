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

// Function: FUN_005f5200
// Address: 0x5f5200 - 0x5f527c
void FUN_005f5200_0x5f5200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5200_0x5f5200");
#endif

    switch (ctx->pc) {
        case 0x5f5218u: goto label_5f5218;
        case 0x5f5224u: goto label_5f5224;
        case 0x5f5238u: goto label_5f5238;
        case 0x5f5254u: goto label_5f5254;
        case 0x5f525cu: goto label_5f525c;
        case 0x5f5264u: goto label_5f5264;
        case 0x5f526cu: goto label_5f526c;
        default: break;
    }

    ctx->pc = 0x5f5200u;

    // 0x5f5200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f5200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f5204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f5208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f520c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f520cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5210: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F5210u;
    SET_GPR_U32(ctx, 31, 0x5F5218u);
    ctx->pc = 0x5F5214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5210u;
    // 0x5f5214: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F5210u, 0x5F5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5218u;
label_5f5218:
    // 0x5f5218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f521c: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F521Cu;
    SET_GPR_U32(ctx, 31, 0x5F5224u);
    ctx->pc = 0x5F5220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F521Cu;
    // 0x5f5220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F521Cu, 0x5F5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5224u;
label_5f5224:
    // 0x5f5224: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x5f5224u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x5f5228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f522c: 0x26104640  addiu       $s0, $s0, 0x4640
    ctx->pc = 0x5f522cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17984));
    // 0x5f5230: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F5230u;
    SET_GPR_U32(ctx, 31, 0x5F5238u);
    ctx->pc = 0x5F5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5230u;
    // 0x5f5234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F5230u, 0x5F5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5238u;
label_5f5238:
    // 0x5f5238: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f5238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f523c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5f523cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5f5240: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5f5240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5f5244: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f5244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f5248: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f5248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f524c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F524Cu;
    SET_GPR_U32(ctx, 31, 0x5F5254u);
    ctx->pc = 0x5F5250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F524Cu;
    // 0x5f5250: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F524Cu, 0x5F5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5254u;
label_5f5254:
    // 0x5f5254: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F5254u;
    SET_GPR_U32(ctx, 31, 0x5F525Cu);
    ctx->pc = 0x5F5258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5254u;
    // 0x5f5258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F5254u, 0x5F525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F525Cu;
label_5f525c:
    // 0x5f525c: 0xc154890  jal         func_552240
    ctx->pc = 0x5F525Cu;
    SET_GPR_U32(ctx, 31, 0x5F5264u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F525Cu, 0x5F5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5264u;
label_5f5264:
    // 0x5f5264: 0xc154994  jal         func_552650
    ctx->pc = 0x5F5264u;
    SET_GPR_U32(ctx, 31, 0x5F526Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F5264u, 0x5F526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F526Cu;
label_5f526c:
    // 0x5f526c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f526cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f5270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5274: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5274u;
        // 0x5f5278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F527Cu;
}
