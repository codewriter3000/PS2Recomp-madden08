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

// Function: FUN_0071d1e0
// Address: 0x71d1e0 - 0x71d2b0
void FUN_0071d1e0_0x71d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d1e0_0x71d1e0");
#endif

    switch (ctx->pc) {
        case 0x71d1fcu: goto label_71d1fc;
        case 0x71d204u: goto label_71d204;
        case 0x71d20cu: goto label_71d20c;
        case 0x71d220u: goto label_71d220;
        case 0x71d228u: goto label_71d228;
        case 0x71d238u: goto label_71d238;
        case 0x71d240u: goto label_71d240;
        case 0x71d25cu: goto label_71d25c;
        case 0x71d274u: goto label_71d274;
        default: break;
    }

    ctx->pc = 0x71d1e0u;

    // 0x71d1e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x71d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x71d1e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71d1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x71d1e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x71d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x71d1ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71d1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71d1f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x71d1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x71d1f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71D1F4u;
    SET_GPR_U32(ctx, 31, 0x71D1FCu);
    ctx->pc = 0x71D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D1F4u;
    // 0x71d1f8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71D1F4u, 0x71D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D1FCu;
label_71d1fc:
    // 0x71d1fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x71D1FCu;
    SET_GPR_U32(ctx, 31, 0x71D204u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71D1FCu, 0x71D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D204u;
label_71d204:
    // 0x71d204: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71D204u;
    SET_GPR_U32(ctx, 31, 0x71D20Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71D204u, 0x71D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D20Cu;
label_71d20c:
    // 0x71d20c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71d20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d210: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x71D210u;
    {
        const bool branch_taken_0x71d210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71d210) {
            ctx->pc = 0x71D230u;
            goto label_71d230;
        }
    }
    ctx->pc = 0x71D218u;
    // 0x71d218: 0xc12688a  jal         func_49A228
    ctx->pc = 0x71D218u;
    SET_GPR_U32(ctx, 31, 0x71D220u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x71D218u, 0x71D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D220u;
label_71d220:
    // 0x71d220: 0xc126888  jal         func_49A220
    ctx->pc = 0x71D220u;
    SET_GPR_U32(ctx, 31, 0x71D228u);
    ctx->pc = 0x71D224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D220u;
    // 0x71d224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x71D220u, 0x71D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D228u;
label_71d228:
    // 0x71d228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x71D228u;
    {
        const bool branch_taken_0x71d228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D228u;
        // 0x71d22c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d228) {
            ctx->pc = 0x71D244u;
            goto label_71d244;
        }
    }
    ctx->pc = 0x71D230u;
label_71d230:
    // 0x71d230: 0xc126888  jal         func_49A220
    ctx->pc = 0x71D230u;
    SET_GPR_U32(ctx, 31, 0x71D238u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x71D230u, 0x71D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D238u;
label_71d238:
    // 0x71d238: 0xc12688a  jal         func_49A228
    ctx->pc = 0x71D238u;
    SET_GPR_U32(ctx, 31, 0x71D240u);
    ctx->pc = 0x71D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D238u;
    // 0x71d23c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x71D238u, 0x71D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D240u;
label_71d240:
    // 0x71d240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71d240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71d244:
    // 0x71d244: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x71d244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x71d248: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x71d248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d24c: 0x24a56da0  addiu       $a1, $a1, 0x6DA0
    ctx->pc = 0x71d24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28064));
    // 0x71d250: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x71d250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71D254u;
    SET_GPR_U32(ctx, 31, 0x71D25Cu);
    ctx->pc = 0x71D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D254u;
    // 0x71d258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71D254u, 0x71D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D25Cu;
label_71d25c:
    // 0x71d25c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x71d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x71d260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71d260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d264: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71d264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d268: 0x24a56dd8  addiu       $a1, $a1, 0x6DD8
    ctx->pc = 0x71d268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28120));
    // 0x71d26c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71D26Cu;
    SET_GPR_U32(ctx, 31, 0x71D274u);
    ctx->pc = 0x71D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D26Cu;
    // 0x71d270: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71D26Cu, 0x71D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D274u;
label_71d274:
    // 0x71d274: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x71d274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d278: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x71d278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x71d27c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x71d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x71d280: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x71d280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x71d284: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71D284u;
    {
        const bool branch_taken_0x71d284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D284u;
        // 0x71d288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d284) {
            ctx->pc = 0x71D29Cu;
            goto label_71d29c;
        }
    }
    ctx->pc = 0x71D28Cu;
    // 0x71d28c: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x71d28cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x71d290: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x71D290u;
    {
        const bool branch_taken_0x71d290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D290u;
        // 0x71d294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d290) {
            ctx->pc = 0x71D29Cu;
            goto label_71d29c;
        }
    }
    ctx->pc = 0x71D298u;
    // 0x71d298: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x71d298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d29c:
    // 0x71d29c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x71d29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71d2a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x71d2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71d2a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71d2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x71D2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D2A8u;
        // 0x71d2ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D2B0u;
}
