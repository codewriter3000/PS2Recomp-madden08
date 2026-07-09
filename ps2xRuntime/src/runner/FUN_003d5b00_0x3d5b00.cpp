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

// Function: FUN_003d5b00
// Address: 0x3d5b00 - 0x3d5bc8
void FUN_003d5b00_0x3d5b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5b00_0x3d5b00");
#endif

    switch (ctx->pc) {
        case 0x3d5b60u: goto label_3d5b60;
        case 0x3d5b7cu: goto label_3d5b7c;
        case 0x3d5b90u: goto label_3d5b90;
        case 0x3d5ba8u: goto label_3d5ba8;
        case 0x3d5bb0u: goto label_3d5bb0;
        default: break;
    }

    ctx->pc = 0x3d5b00u;

    // 0x3d5b00: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x3d5b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x3d5b04: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x3d5b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x3d5b08: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x3d5b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x3d5b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d5b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5b10: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x3d5b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x3d5b14: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3d5b14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d5b18: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3d5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3d5b1c: 0x10510025  beq         $v0, $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x3D5B1Cu;
    {
        const bool branch_taken_0x3d5b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x3D5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5B1Cu;
        // 0x3d5b20: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5b1c) {
            ctx->pc = 0x3D5BB4u;
            goto label_3d5bb4;
        }
    }
    ctx->pc = 0x3D5B24u;
    // 0x3d5b24: 0x3c090201  lui         $t1, 0x201
    ctx->pc = 0x3d5b24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)513 << 16));
    // 0x3d5b28: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x3d5b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3d5b2c: 0x24c60100  addiu       $a2, $a2, 0x100
    ctx->pc = 0x3d5b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
    // 0x3d5b30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3d5b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3d5b34: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3d5b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3d5b38: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d5b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d5b3c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d5b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d5b40: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x3d5b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x3d5b44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3d5b44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d5b48: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x3d5b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x3d5b4c: 0x35290080  ori         $t1, $t1, 0x80
    ctx->pc = 0x3d5b4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)128);
    // 0x3d5b50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3d5b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3d5b54: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d5b54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5b58: 0xc0f7a02  jal         func_3DE808
    ctx->pc = 0x3D5B58u;
    SET_GPR_U32(ctx, 31, 0x3D5B60u);
    ctx->pc = 0x3D5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5B58u;
    // 0x3d5b5c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE808u, 0x3D5B58u, 0x3D5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5B60u;
label_3d5b60:
    // 0x3d5b60: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3d5b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3d5b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d5b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5b68: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3d5b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x3d5b6c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x3d5b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3d5b70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d5b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5b74: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3D5B74u;
    SET_GPR_U32(ctx, 31, 0x3D5B7Cu);
    ctx->pc = 0x3D5B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5B74u;
    // 0x3d5b78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3D5B74u, 0x3D5B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5B7Cu;
label_3d5b7c:
    // 0x3d5b7c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d5b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d5b80: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D5B80u;
    {
        const bool branch_taken_0x3d5b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d5b80) {
            ctx->pc = 0x3D5B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5B80u;
            // 0x3d5b84: 0x8e021a14  lw          $v0, 0x1A14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6676)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D5B98u;
            goto label_3d5b98;
        }
    }
    ctx->pc = 0x3D5B88u;
    // 0x3d5b88: 0xc0f6e0e  jal         func_3DB838
    ctx->pc = 0x3D5B88u;
    SET_GPR_U32(ctx, 31, 0x3D5B90u);
    ctx->pc = 0x3DB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB838u, 0x3D5B88u, 0x3D5B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5B90u;
label_3d5b90:
    // 0x3d5b90: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d5b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x3d5b94: 0x8e021a14  lw          $v0, 0x1A14($s0)
    ctx->pc = 0x3d5b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6676)));
label_3d5b98:
    // 0x3d5b98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D5B98u;
    {
        const bool branch_taken_0x3d5b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d5b98) {
            ctx->pc = 0x3D5BA8u;
            goto label_3d5ba8;
        }
    }
    ctx->pc = 0x3D5BA0u;
    // 0x3d5ba0: 0xc0f6318  jal         func_3D8C60
    ctx->pc = 0x3D5BA0u;
    SET_GPR_U32(ctx, 31, 0x3D5BA8u);
    ctx->pc = 0x3D5BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5BA0u;
    // 0x3d5ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8C60u, 0x3D5BA0u, 0x3D5BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5BA8u;
label_3d5ba8:
    // 0x3d5ba8: 0xc0f54b4  jal         func_3D52D0
    ctx->pc = 0x3D5BA8u;
    SET_GPR_U32(ctx, 31, 0x3D5BB0u);
    ctx->pc = 0x3D5BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5BA8u;
    // 0x3d5bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D52D0u, 0x3D5BA8u, 0x3D5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5BB0u;
label_3d5bb0:
    // 0x3d5bb0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x3d5bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_3d5bb4:
    // 0x3d5bb4: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x3d5bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3d5bb8: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x3d5bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3d5bbc: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x3d5bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3d5bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5BC0u;
        // 0x3d5bc4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5BC8u;
}
