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

// Function: sub_00255E60
// Address: 0x255e60 - 0x255f60
void sub_00255E60_0x255e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255E60_0x255e60");
#endif

    switch (ctx->pc) {
        case 0x255ea8u: goto label_255ea8;
        case 0x255eb8u: goto label_255eb8;
        case 0x255ed0u: goto label_255ed0;
        case 0x255ee8u: goto label_255ee8;
        case 0x255f04u: goto label_255f04;
        case 0x255f1cu: goto label_255f1c;
        case 0x255f34u: goto label_255f34;
        default: break;
    }

    ctx->pc = 0x255e60u;

    // 0x255e60: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x255e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x255e64: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x255e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x255e68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x255e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x255e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x255e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x255e70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x255e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x255e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x255e78: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x255e78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x255e7c: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x255E7Cu;
    {
        const bool branch_taken_0x255e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E7Cu;
        // 0x255e80: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e7c) {
            ctx->pc = 0x255F40u;
            goto label_255f40;
        }
    }
    ctx->pc = 0x255E84u;
    // 0x255e84: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x255e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x255e88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x255e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x255e8c: 0x244244e0  addiu       $v0, $v0, 0x44E0
    ctx->pc = 0x255e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17632));
    // 0x255e90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x255e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x255e94: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x255e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x255e98: 0x800008  jr          $a0
    ctx->pc = 0x255E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x255EA0u: goto label_255ea0;
            case 0x255EB0u: goto label_255eb0;
            case 0x255EC0u: goto label_255ec0;
            case 0x255ED8u: goto label_255ed8;
            case 0x255EF0u: goto label_255ef0;
            case 0x255F0Cu: goto label_255f0c;
            case 0x255F24u: goto label_255f24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255E98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x255EA0u;
label_255ea0:
    // 0x255ea0: 0xc095692  jal         func_255A48
    ctx->pc = 0x255EA0u;
    SET_GPR_U32(ctx, 31, 0x255EA8u);
    ctx->pc = 0x255A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255A48u, 0x255EA0u, 0x255EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255EA8u;
label_255ea8:
    // 0x255ea8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x255EA8u;
    {
        const bool branch_taken_0x255ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EA8u;
        // 0x255eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ea8) {
            ctx->pc = 0x255F4Cu;
            goto label_255f4c;
        }
    }
    ctx->pc = 0x255EB0u;
label_255eb0:
    // 0x255eb0: 0xc0956a6  jal         func_255A98
    ctx->pc = 0x255EB0u;
    SET_GPR_U32(ctx, 31, 0x255EB8u);
    ctx->pc = 0x255A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255A98u, 0x255EB0u, 0x255EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255EB8u;
label_255eb8:
    // 0x255eb8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x255EB8u;
    {
        const bool branch_taken_0x255eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EB8u;
        // 0x255ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255eb8) {
            ctx->pc = 0x255F4Cu;
            goto label_255f4c;
        }
    }
    ctx->pc = 0x255EC0u;
label_255ec0:
    // 0x255ec0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x255ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255ec4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x255ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255ec8: 0xc0956b8  jal         func_255AE0
    ctx->pc = 0x255EC8u;
    SET_GPR_U32(ctx, 31, 0x255ED0u);
    ctx->pc = 0x255ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255EC8u;
    // 0x255ecc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255AE0u, 0x255EC8u, 0x255ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255ED0u;
label_255ed0:
    // 0x255ed0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x255ED0u;
    {
        const bool branch_taken_0x255ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255ED0u;
        // 0x255ed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ed0) {
            ctx->pc = 0x255F4Cu;
            goto label_255f4c;
        }
    }
    ctx->pc = 0x255ED8u;
label_255ed8:
    // 0x255ed8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x255ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255edc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x255edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255ee0: 0xc0956ea  jal         func_255BA8
    ctx->pc = 0x255EE0u;
    SET_GPR_U32(ctx, 31, 0x255EE8u);
    ctx->pc = 0x255EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255EE0u;
    // 0x255ee4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255BA8u, 0x255EE0u, 0x255EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255EE8u;
label_255ee8:
    // 0x255ee8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x255EE8u;
    {
        const bool branch_taken_0x255ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EE8u;
        // 0x255eec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ee8) {
            ctx->pc = 0x255F48u;
            goto label_255f48;
        }
    }
    ctx->pc = 0x255EF0u;
label_255ef0:
    // 0x255ef0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x255ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x255ef4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x255ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255ef8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x255ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255efc: 0xc09572c  jal         func_255CB0
    ctx->pc = 0x255EFCu;
    SET_GPR_U32(ctx, 31, 0x255F04u);
    ctx->pc = 0x255F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255EFCu;
    // 0x255f00: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255CB0u, 0x255EFCu, 0x255F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F04u;
label_255f04:
    // 0x255f04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x255F04u;
    {
        const bool branch_taken_0x255f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F04u;
        // 0x255f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f04) {
            ctx->pc = 0x255F4Cu;
            goto label_255f4c;
        }
    }
    ctx->pc = 0x255F0Cu;
label_255f0c:
    // 0x255f0c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x255f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x255f10: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x255f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x255f14: 0xc09578c  jal         func_255E30
    ctx->pc = 0x255F14u;
    SET_GPR_U32(ctx, 31, 0x255F1Cu);
    ctx->pc = 0x255F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F14u;
    // 0x255f18: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255E30u, 0x255F14u, 0x255F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F1Cu;
label_255f1c:
    // 0x255f1c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x255F1Cu;
    {
        const bool branch_taken_0x255f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F1Cu;
        // 0x255f20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f1c) {
            ctx->pc = 0x255F48u;
            goto label_255f48;
        }
    }
    ctx->pc = 0x255F24u;
label_255f24:
    // 0x255f24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255f28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255f2c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x255F2Cu;
    SET_GPR_U32(ctx, 31, 0x255F34u);
    ctx->pc = 0x255F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F2Cu;
    // 0x255f30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x255F2Cu, 0x255F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F34u;
label_255f34:
    // 0x255f34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x255f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255f38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x255F38u;
    {
        const bool branch_taken_0x255f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F38u;
        // 0x255f3c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f38) {
            ctx->pc = 0x255F48u;
            goto label_255f48;
        }
    }
    ctx->pc = 0x255F40u;
label_255f40:
    // 0x255f40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x255F40u;
    {
        const bool branch_taken_0x255f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F40u;
        // 0x255f44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f40) {
            ctx->pc = 0x255F4Cu;
            goto label_255f4c;
        }
    }
    ctx->pc = 0x255F48u;
label_255f48:
    // 0x255f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255f4c:
    // 0x255f4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x255f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255f54: 0x3e00008  jr          $ra
    ctx->pc = 0x255F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F54u;
        // 0x255f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255F5Cu;
    // 0x255f5c: 0x0  nop
    ctx->pc = 0x255f5cu;
    // NOP
}
