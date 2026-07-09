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

// Function: FUN_0078a0d0
// Address: 0x78a0d0 - 0x78a158
void FUN_0078a0d0_0x78a0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a0d0_0x78a0d0");
#endif

    switch (ctx->pc) {
        case 0x78a0d0u: goto label_78a0d0;
        case 0x78a0d4u: goto label_78a0d4;
        case 0x78a0d8u: goto label_78a0d8;
        case 0x78a0dcu: goto label_78a0dc;
        case 0x78a0e0u: goto label_78a0e0;
        case 0x78a0e4u: goto label_78a0e4;
        case 0x78a0e8u: goto label_78a0e8;
        case 0x78a0ecu: goto label_78a0ec;
        case 0x78a0f0u: goto label_78a0f0;
        case 0x78a0f4u: goto label_78a0f4;
        case 0x78a0f8u: goto label_78a0f8;
        case 0x78a0fcu: goto label_78a0fc;
        case 0x78a100u: goto label_78a100;
        case 0x78a104u: goto label_78a104;
        case 0x78a108u: goto label_78a108;
        case 0x78a10cu: goto label_78a10c;
        case 0x78a110u: goto label_78a110;
        case 0x78a114u: goto label_78a114;
        case 0x78a118u: goto label_78a118;
        case 0x78a11cu: goto label_78a11c;
        case 0x78a120u: goto label_78a120;
        case 0x78a124u: goto label_78a124;
        case 0x78a128u: goto label_78a128;
        case 0x78a12cu: goto label_78a12c;
        case 0x78a130u: goto label_78a130;
        case 0x78a134u: goto label_78a134;
        case 0x78a138u: goto label_78a138;
        case 0x78a13cu: goto label_78a13c;
        case 0x78a140u: goto label_78a140;
        case 0x78a144u: goto label_78a144;
        case 0x78a148u: goto label_78a148;
        case 0x78a14cu: goto label_78a14c;
        case 0x78a150u: goto label_78a150;
        case 0x78a154u: goto label_78a154;
        default: break;
    }

    ctx->pc = 0x78a0d0u;

label_78a0d0:
    // 0x78a0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78a0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78a0d4:
    // 0x78a0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78a0d8:
    // 0x78a0d8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x78a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_78a0dc:
    // 0x78a0dc: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
label_78a0e0:
    if (ctx->pc == 0x78A0E0u) {
        ctx->pc = 0x78A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A0DCu;
        // 0x78a0e0: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A0E4u;
        goto label_78a0e4;
    }
    ctx->pc = 0x78A0DCu;
    {
        const bool branch_taken_0x78a0dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78a0dc) {
            ctx->pc = 0x78A0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A0DCu;
            // 0x78a0e0: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A0F0u;
            goto label_78a0f0;
        }
    }
    ctx->pc = 0x78A0E4u;
label_78a0e4:
    // 0x78a0e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x78a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78a0e8:
    // 0x78a0e8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x78a0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_78a0ec:
    // 0x78a0ec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x78a0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78a0f0:
    // 0x78a0f0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_78a0f4:
    if (ctx->pc == 0x78A0F4u) {
        ctx->pc = 0x78A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A0F0u;
        // 0x78a0f4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A0F8u;
        goto label_78a0f8;
    }
    ctx->pc = 0x78A0F0u;
    {
        const bool branch_taken_0x78a0f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a0f0) {
            ctx->pc = 0x78A0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A0F0u;
            // 0x78a0f4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A104u;
            goto label_78a104;
        }
    }
    ctx->pc = 0x78A0F8u;
label_78a0f8:
    // 0x78a0f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x78a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78a0fc:
    // 0x78a0fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78a0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_78a100:
    // 0x78a100: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x78a100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_78a104:
    // 0x78a104: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_78a108:
    if (ctx->pc == 0x78A108u) {
        ctx->pc = 0x78A108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A104u;
        // 0x78a108: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A10Cu;
        goto label_78a10c;
    }
    ctx->pc = 0x78A104u;
    {
        const bool branch_taken_0x78a104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a104) {
            ctx->pc = 0x78A108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A104u;
            // 0x78a108: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A118u;
            goto label_78a118;
        }
    }
    ctx->pc = 0x78A10Cu;
label_78a10c:
    // 0x78a10c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78a110:
    // 0x78a110: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78a110u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_78a114:
    // 0x78a114: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x78a114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_78a118:
    // 0x78a118: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78a118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_78a11c:
    // 0x78a11c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_78a120:
    if (ctx->pc == 0x78A120u) {
        ctx->pc = 0x78A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A11Cu;
        // 0x78a120: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A124u;
        goto label_78a124;
    }
    ctx->pc = 0x78A11Cu;
    {
        const bool branch_taken_0x78a11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A11Cu;
        // 0x78a120: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a11c) {
            ctx->pc = 0x78A148u;
            goto label_78a148;
        }
    }
    ctx->pc = 0x78A124u;
label_78a124:
    // 0x78a124: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78a124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78a128:
    // 0x78a128: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x78a128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78a12c:
    // 0x78a12c: 0x8c474c8c  lw          $a3, 0x4C8C($v0)
    ctx->pc = 0x78a12cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19596)));
label_78a130:
    // 0x78a130: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78a130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a134:
    // 0x78a134: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x78a134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_78a138:
    // 0x78a138: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x78a138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_78a13c:
    // 0x78a13c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x78a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_78a140:
    // 0x78a140: 0x60f809  jalr        $v1
label_78a144:
    if (ctx->pc == 0x78A144u) {
        ctx->pc = 0x78A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A140u;
        // 0x78a144: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A148u;
        goto label_78a148;
    }
    ctx->pc = 0x78A140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78A148u);
        ctx->pc = 0x78A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A140u;
        // 0x78a144: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A140u, 0x78A148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78A148u;
label_78a148:
    // 0x78a148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78a14c:
    // 0x78a14c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a14cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a150:
    // 0x78a150: 0x3e00008  jr          $ra
label_78a154:
    if (ctx->pc == 0x78A154u) {
        ctx->pc = 0x78A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A150u;
        // 0x78a154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A158u;
        goto label_fallthrough_0x78a150;
    }
    ctx->pc = 0x78A150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A150u;
        // 0x78a154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78a150:
    ctx->pc = 0x78A158u;
}
