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

// Function: sub_00413B18
// Address: 0x413b18 - 0x413bf8
void sub_00413B18_0x413b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00413B18_0x413b18");
#endif

    switch (ctx->pc) {
        case 0x413b3cu: goto label_413b3c;
        case 0x413b80u: goto label_413b80;
        case 0x413b8cu: goto label_413b8c;
        case 0x413ba4u: goto label_413ba4;
        case 0x413be8u: goto label_413be8;
        default: break;
    }

    ctx->pc = 0x413b18u;

    // 0x413b18: 0x27bdf000  addiu       $sp, $sp, -0x1000
    ctx->pc = 0x413b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963200));
    // 0x413b1c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x413b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x413b20: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x413b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413b24: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x413b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x413b28: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x413B28u;
    {
        const bool branch_taken_0x413b28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x413B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413B28u;
        // 0x413b2c: 0xafa20fe0  sw          $v0, 0xFE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4064), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413b28) {
            ctx->pc = 0x413B78u;
            goto label_413b78;
        }
    }
    ctx->pc = 0x413B30u;
    // 0x413b30: 0x240400fc  addiu       $a0, $zero, 0xFC
    ctx->pc = 0x413b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x413b34: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x413B34u;
    SET_GPR_U32(ctx, 31, 0x413B3Cu);
    ctx->pc = 0x413B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413B34u;
    // 0x413b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x413B34u, 0x413B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413B3Cu;
label_413b3c:
    // 0x413b3c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x413b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x413b40: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x413b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413b44: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x413b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x413b48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x413b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x413b4c: 0xac4400f4  sw          $a0, 0xF4($v0)
    ctx->pc = 0x413b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 244), GPR_U32(ctx, 4));
    // 0x413b50: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x413b50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x413b54: 0xac4500f0  sw          $a1, 0xF0($v0)
    ctx->pc = 0x413b54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 5));
    // 0x413b58: 0xaf8209a0  sw          $v0, 0x9A0($gp)
    ctx->pc = 0x413b58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2464), GPR_U32(ctx, 2));
    // 0x413b5c: 0xa04000f8  sb          $zero, 0xF8($v0)
    ctx->pc = 0x413b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x413b60: 0xac4400d8  sw          $a0, 0xD8($v0)
    ctx->pc = 0x413b60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 4));
    // 0x413b64: 0xac4400dc  sw          $a0, 0xDC($v0)
    ctx->pc = 0x413b64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 4));
    // 0x413b68: 0xac4400e0  sw          $a0, 0xE0($v0)
    ctx->pc = 0x413b68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 4));
    // 0x413b6c: 0xac4500e4  sw          $a1, 0xE4($v0)
    ctx->pc = 0x413b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 228), GPR_U32(ctx, 5));
    // 0x413b70: 0xac4400e8  sw          $a0, 0xE8($v0)
    ctx->pc = 0x413b70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 4));
    // 0x413b74: 0xac4400ec  sw          $a0, 0xEC($v0)
    ctx->pc = 0x413b74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 4));
label_413b78:
    // 0x413b78: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x413B78u;
    SET_GPR_U32(ctx, 31, 0x413B80u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x413B78u, 0x413B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413B80u;
label_413b80:
    // 0x413b80: 0x8f8509a0  lw          $a1, 0x9A0($gp)
    ctx->pc = 0x413b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413b84: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x413B84u;
    SET_GPR_U32(ctx, 31, 0x413B8Cu);
    ctx->pc = 0x413B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413B84u;
    // 0x413b88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x413B84u, 0x413B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413B8Cu;
label_413b8c:
    // 0x413b8c: 0x3c054446  lui         $a1, 0x4446
    ctx->pc = 0x413b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17478 << 16));
    // 0x413b90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413b94: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x413b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x413b98: 0x27a70fe0  addiu       $a3, $sp, 0xFE0
    ctx->pc = 0x413b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x413b9c: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x413B9Cu;
    SET_GPR_U32(ctx, 31, 0x413BA4u);
    ctx->pc = 0x413BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413B9Cu;
    // 0x413ba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x413B9Cu, 0x413BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413BA4u;
label_413ba4:
    // 0x413ba4: 0x8fa30fe0  lw          $v1, 0xFE0($sp)
    ctx->pc = 0x413ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x413ba8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x413ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x413bac: 0x8f8909a0  lw          $t1, 0x9A0($gp)
    ctx->pc = 0x413bacu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413bb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x413bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x413bb4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x413bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x413bb8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x413bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x413bbc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x413bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x413bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413bc4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x413bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x413bc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413bc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413bcc: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x413bccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x413bd0: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x413bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x413bd4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x413bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x413bd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x413bd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413bdc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x413bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x413be0: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x413BE0u;
    SET_GPR_U32(ctx, 31, 0x413BE8u);
    ctx->pc = 0x413BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413BE0u;
    // 0x413be4: 0x8d250000  lw          $a1, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x413BE0u, 0x413BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413BE8u;
label_413be8:
    // 0x413be8: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x413be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x413bec: 0x3e00008  jr          $ra
    ctx->pc = 0x413BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413BECu;
        // 0x413bf0: 0x27bd1000  addiu       $sp, $sp, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413BF4u;
    // 0x413bf4: 0x0  nop
    ctx->pc = 0x413bf4u;
    // NOP
}
