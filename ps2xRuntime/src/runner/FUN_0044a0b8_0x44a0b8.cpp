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

// Function: FUN_0044a0b8
// Address: 0x44a0b8 - 0x44a13c
void FUN_0044a0b8_0x44a0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044a0b8_0x44a0b8");
#endif

    switch (ctx->pc) {
        case 0x44a0b8u: goto label_44a0b8;
        case 0x44a0bcu: goto label_44a0bc;
        case 0x44a0c0u: goto label_44a0c0;
        case 0x44a0c4u: goto label_44a0c4;
        case 0x44a0c8u: goto label_44a0c8;
        case 0x44a0ccu: goto label_44a0cc;
        case 0x44a0d0u: goto label_44a0d0;
        case 0x44a0d4u: goto label_44a0d4;
        case 0x44a0d8u: goto label_44a0d8;
        case 0x44a0dcu: goto label_44a0dc;
        case 0x44a0e0u: goto label_44a0e0;
        case 0x44a0e4u: goto label_44a0e4;
        case 0x44a0e8u: goto label_44a0e8;
        case 0x44a0ecu: goto label_44a0ec;
        case 0x44a0f0u: goto label_44a0f0;
        case 0x44a0f4u: goto label_44a0f4;
        case 0x44a0f8u: goto label_44a0f8;
        case 0x44a0fcu: goto label_44a0fc;
        case 0x44a100u: goto label_44a100;
        case 0x44a104u: goto label_44a104;
        case 0x44a108u: goto label_44a108;
        case 0x44a10cu: goto label_44a10c;
        case 0x44a110u: goto label_44a110;
        case 0x44a114u: goto label_44a114;
        case 0x44a118u: goto label_44a118;
        case 0x44a11cu: goto label_44a11c;
        case 0x44a120u: goto label_44a120;
        case 0x44a124u: goto label_44a124;
        case 0x44a128u: goto label_44a128;
        case 0x44a12cu: goto label_44a12c;
        case 0x44a130u: goto label_44a130;
        case 0x44a134u: goto label_44a134;
        case 0x44a138u: goto label_44a138;
        default: break;
    }

    ctx->pc = 0x44a0b8u;

label_44a0b8:
    // 0x44a0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44a0bc:
    // 0x44a0bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a0c0:
    // 0x44a0c0: 0xc115ad6  jal         func_456B58
label_44a0c4:
    if (ctx->pc == 0x44A0C4u) {
        ctx->pc = 0x44A0C8u;
        goto label_44a0c8;
    }
    ctx->pc = 0x44A0C0u;
    SET_GPR_U32(ctx, 31, 0x44A0C8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44A0C0u, 0x44A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A0C8u;
label_44a0c8:
    // 0x44a0c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44a0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44a0cc:
    // 0x44a0cc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44a0ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44a0d0:
    // 0x44a0d0: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44a0d4:
    // 0x44a0d4: 0xa0f809  jalr        $a1
label_44a0d8:
    if (ctx->pc == 0x44A0D8u) {
        ctx->pc = 0x44A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0D4u;
        // 0x44a0d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A0DCu;
        goto label_44a0dc;
    }
    ctx->pc = 0x44A0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44A0DCu);
        ctx->pc = 0x44A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0D4u;
        // 0x44a0d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0D4u, 0x44A0DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A0DCu;
label_44a0dc:
    // 0x44a0dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44a0e0:
    // 0x44a0e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a0e4:
    // 0x44a0e4: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x44a0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_44a0e8:
    // 0x44a0e8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44a0e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44a0ec:
    // 0x44a0ec: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x44a0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44a0f0:
    // 0x44a0f0: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x44a0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44a0f4:
    // 0x44a0f4: 0xe0f809  jalr        $a3
label_44a0f8:
    if (ctx->pc == 0x44A0F8u) {
        ctx->pc = 0x44A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0F4u;
        // 0x44a0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A0FCu;
        goto label_44a0fc;
    }
    ctx->pc = 0x44A0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44A0FCu);
        ctx->pc = 0x44A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0F4u;
        // 0x44a0f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0F4u, 0x44A0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A0FCu;
label_44a0fc:
    // 0x44a0fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44a0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44a100:
    // 0x44a100: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x44a100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44a104:
    // 0x44a104: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44a104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44a108:
    // 0x44a108: 0xa0f809  jalr        $a1
label_44a10c:
    if (ctx->pc == 0x44A10Cu) {
        ctx->pc = 0x44A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A108u;
        // 0x44a10c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A110u;
        goto label_44a110;
    }
    ctx->pc = 0x44A108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44A110u);
        ctx->pc = 0x44A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A108u;
        // 0x44a10c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A108u, 0x44A110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A110u;
label_44a110:
    // 0x44a110: 0xc194906  jal         func_652418
label_44a114:
    if (ctx->pc == 0x44A114u) {
        ctx->pc = 0x44A118u;
        goto label_44a118;
    }
    ctx->pc = 0x44A110u;
    SET_GPR_U32(ctx, 31, 0x44A118u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x44A110u, 0x44A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A118u;
label_44a118:
    // 0x44a118: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44a11c:
    if (ctx->pc == 0x44A11Cu) {
        ctx->pc = 0x44A120u;
        goto label_44a120;
    }
    ctx->pc = 0x44A118u;
    {
        const bool branch_taken_0x44a118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44a118) {
            ctx->pc = 0x44A128u;
            goto label_44a128;
        }
    }
    ctx->pc = 0x44A120u;
label_44a120:
    // 0x44a120: 0xc114136  jal         func_4504D8
label_44a124:
    if (ctx->pc == 0x44A124u) {
        ctx->pc = 0x44A128u;
        goto label_44a128;
    }
    ctx->pc = 0x44A120u;
    SET_GPR_U32(ctx, 31, 0x44A128u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x44A120u, 0x44A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A128u;
label_44a128:
    // 0x44a128: 0xc114c6e  jal         func_4531B8
label_44a12c:
    if (ctx->pc == 0x44A12Cu) {
        ctx->pc = 0x44A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A128u;
        // 0x44a12c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A130u;
        goto label_44a130;
    }
    ctx->pc = 0x44A128u;
    SET_GPR_U32(ctx, 31, 0x44A130u);
    ctx->pc = 0x44A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A128u;
    // 0x44a12c: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x44A128u, 0x44A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A130u;
label_44a130:
    // 0x44a130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a134:
    // 0x44a134: 0x3e00008  jr          $ra
label_44a138:
    if (ctx->pc == 0x44A138u) {
        ctx->pc = 0x44A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A134u;
        // 0x44a138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A13Cu;
        goto label_fallthrough_0x44a134;
    }
    ctx->pc = 0x44A134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A134u;
        // 0x44a138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44a134:
    ctx->pc = 0x44A13Cu;
}
