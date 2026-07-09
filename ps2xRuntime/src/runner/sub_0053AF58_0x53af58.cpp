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

// Function: sub_0053AF58
// Address: 0x53af58 - 0x53afd0
void sub_0053AF58_0x53af58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AF58_0x53af58");
#endif

    switch (ctx->pc) {
        case 0x53af78u: goto label_53af78;
        case 0x53af8cu: goto label_53af8c;
        case 0x53afb0u: goto label_53afb0;
        case 0x53afb8u: goto label_53afb8;
        default: break;
    }

    ctx->pc = 0x53af58u;

    // 0x53af58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53af58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53af5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53af60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53af60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53af64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53af68: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x53af68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x53af6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53af6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53af70: 0xc123ec0  jal         func_48FB00
    ctx->pc = 0x53AF70u;
    SET_GPR_U32(ctx, 31, 0x53AF78u);
    ctx->pc = 0x53AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AF70u;
    // 0x53af74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x53AF70u, 0x53AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF78u;
label_53af78:
    // 0x53af78: 0x96020228  lhu         $v0, 0x228($s0)
    ctx->pc = 0x53af78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 552)));
    // 0x53af7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53AF7Cu;
    {
        const bool branch_taken_0x53af7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AF7Cu;
        // 0x53af80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53af7c) {
            ctx->pc = 0x53AF8Cu;
            goto label_53af8c;
        }
    }
    ctx->pc = 0x53AF84u;
    // 0x53af84: 0xc123f5a  jal         func_48FD68
    ctx->pc = 0x53AF84u;
    SET_GPR_U32(ctx, 31, 0x53AF8Cu);
    ctx->pc = 0x53AF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AF84u;
    // 0x53af88: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FD68u, 0x53AF84u, 0x53AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF8Cu;
label_53af8c:
    // 0x53af8c: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x53af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x53af90: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x53af90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x53af94: 0xa2000224  sb          $zero, 0x224($s0)
    ctx->pc = 0x53af94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 0));
    // 0x53af98: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x53af98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x53af9c: 0xa2000225  sb          $zero, 0x225($s0)
    ctx->pc = 0x53af9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 549), (uint8_t)GPR_U32(ctx, 0));
    // 0x53afa0: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x53afa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x53afa4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x53afa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x53afa8: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x53AFA8u;
    SET_GPR_U32(ctx, 31, 0x53AFB0u);
    ctx->pc = 0x53AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AFA8u;
    // 0x53afac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x53AFA8u, 0x53AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AFB0u;
label_53afb0:
    // 0x53afb0: 0xc14dfc0  jal         func_537F00
    ctx->pc = 0x53AFB0u;
    SET_GPR_U32(ctx, 31, 0x53AFB8u);
    ctx->pc = 0x53AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AFB0u;
    // 0x53afb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F00u, 0x53AFB0u, 0x53AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AFB8u;
label_53afb8:
    // 0x53afb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53afb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53afbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53afbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53afc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53afc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53afc4: 0x3e00008  jr          $ra
    ctx->pc = 0x53AFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AFC4u;
        // 0x53afc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AFCCu;
    // 0x53afcc: 0x0  nop
    ctx->pc = 0x53afccu;
    // NOP
}
