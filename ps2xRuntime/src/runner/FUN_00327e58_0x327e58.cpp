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

// Function: FUN_00327e58
// Address: 0x327e58 - 0x327ebc
void FUN_00327e58_0x327e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327e58_0x327e58");
#endif

    switch (ctx->pc) {
        case 0x327e58u: goto label_327e58;
        case 0x327e5cu: goto label_327e5c;
        case 0x327e60u: goto label_327e60;
        case 0x327e64u: goto label_327e64;
        case 0x327e68u: goto label_327e68;
        case 0x327e6cu: goto label_327e6c;
        case 0x327e70u: goto label_327e70;
        case 0x327e74u: goto label_327e74;
        case 0x327e78u: goto label_327e78;
        case 0x327e7cu: goto label_327e7c;
        case 0x327e80u: goto label_327e80;
        case 0x327e84u: goto label_327e84;
        case 0x327e88u: goto label_327e88;
        case 0x327e8cu: goto label_327e8c;
        case 0x327e90u: goto label_327e90;
        case 0x327e94u: goto label_327e94;
        case 0x327e98u: goto label_327e98;
        case 0x327e9cu: goto label_327e9c;
        case 0x327ea0u: goto label_327ea0;
        case 0x327ea4u: goto label_327ea4;
        case 0x327ea8u: goto label_327ea8;
        case 0x327eacu: goto label_327eac;
        case 0x327eb0u: goto label_327eb0;
        case 0x327eb4u: goto label_327eb4;
        case 0x327eb8u: goto label_327eb8;
        default: break;
    }

    ctx->pc = 0x327e58u;

label_327e58:
    // 0x327e58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327e5c:
    // 0x327e5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327e60:
    // 0x327e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327e64:
    // 0x327e64: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327e68:
    // 0x327e68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327e6c:
    // 0x327e6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327e70:
    // 0x327e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327e74:
    // 0x327e74: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_327e78:
    // 0x327e78: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327e7c:
    // 0x327e7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327e80:
    if (ctx->pc == 0x327E80u) {
        ctx->pc = 0x327E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E7Cu;
        // 0x327e80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E84u;
        goto label_327e84;
    }
    ctx->pc = 0x327E7Cu;
    {
        const bool branch_taken_0x327e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E7Cu;
        // 0x327e80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e7c) {
            ctx->pc = 0x327E8Cu;
            goto label_327e8c;
        }
    }
    ctx->pc = 0x327E84u;
label_327e84:
    // 0x327e84: 0xc0c4480  jal         func_311200
label_327e88:
    if (ctx->pc == 0x327E88u) {
        ctx->pc = 0x327E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E84u;
        // 0x327e88: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E8Cu;
        goto label_327e8c;
    }
    ctx->pc = 0x327E84u;
    SET_GPR_U32(ctx, 31, 0x327E8Cu);
    ctx->pc = 0x327E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327E84u;
    // 0x327e88: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327E84u, 0x327E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E8Cu;
label_327e8c:
    // 0x327e8c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327e90:
    // 0x327e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327e94:
    if (ctx->pc == 0x327E94u) {
        ctx->pc = 0x327E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E90u;
        // 0x327e94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E98u;
        goto label_327e98;
    }
    ctx->pc = 0x327E90u;
    {
        const bool branch_taken_0x327e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E90u;
        // 0x327e94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e90) {
            ctx->pc = 0x327EA8u;
            goto label_327ea8;
        }
    }
    ctx->pc = 0x327E98u;
label_327e98:
    // 0x327e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327e9c:
    // 0x327e9c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327ea0:
    // 0x327ea0: 0x60f809  jalr        $v1
label_327ea4:
    if (ctx->pc == 0x327EA4u) {
        ctx->pc = 0x327EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EA0u;
        // 0x327ea4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EA8u;
        goto label_327ea8;
    }
    ctx->pc = 0x327EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327EA8u);
        ctx->pc = 0x327EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EA0u;
        // 0x327ea4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327EA0u, 0x327EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327EA8u;
label_327ea8:
    // 0x327ea8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327eac:
    // 0x327eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327eb0:
    // 0x327eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327eb4:
    // 0x327eb4: 0x3e00008  jr          $ra
label_327eb8:
    if (ctx->pc == 0x327EB8u) {
        ctx->pc = 0x327EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EB4u;
        // 0x327eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EBCu;
        goto label_fallthrough_0x327eb4;
    }
    ctx->pc = 0x327EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EB4u;
        // 0x327eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327eb4:
    ctx->pc = 0x327EBCu;
}
