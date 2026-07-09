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

// Function: FUN_006fe1f0
// Address: 0x6fe1f0 - 0x6fe240
void FUN_006fe1f0_0x6fe1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe1f0_0x6fe1f0");
#endif

    switch (ctx->pc) {
        case 0x6fe1f0u: goto label_6fe1f0;
        case 0x6fe1f4u: goto label_6fe1f4;
        case 0x6fe1f8u: goto label_6fe1f8;
        case 0x6fe1fcu: goto label_6fe1fc;
        case 0x6fe200u: goto label_6fe200;
        case 0x6fe204u: goto label_6fe204;
        case 0x6fe208u: goto label_6fe208;
        case 0x6fe20cu: goto label_6fe20c;
        case 0x6fe210u: goto label_6fe210;
        case 0x6fe214u: goto label_6fe214;
        case 0x6fe218u: goto label_6fe218;
        case 0x6fe21cu: goto label_6fe21c;
        case 0x6fe220u: goto label_6fe220;
        case 0x6fe224u: goto label_6fe224;
        case 0x6fe228u: goto label_6fe228;
        case 0x6fe22cu: goto label_6fe22c;
        case 0x6fe230u: goto label_6fe230;
        case 0x6fe234u: goto label_6fe234;
        case 0x6fe238u: goto label_6fe238;
        case 0x6fe23cu: goto label_6fe23c;
        default: break;
    }

    ctx->pc = 0x6fe1f0u;

label_6fe1f0:
    // 0x6fe1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe1f4:
    // 0x6fe1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe1f8:
    // 0x6fe1f8: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe1f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe1fc:
    // 0x6fe1fc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe200:
    // 0x6fe200: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6fe204:
    if (ctx->pc == 0x6FE204u) {
        ctx->pc = 0x6FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE200u;
        // 0x6fe204: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE208u;
        goto label_6fe208;
    }
    ctx->pc = 0x6FE200u;
    {
        const bool branch_taken_0x6fe200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE200u;
        // 0x6fe204: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe200) {
            ctx->pc = 0x6FE230u;
            goto label_6fe230;
        }
    }
    ctx->pc = 0x6FE208u;
label_6fe208:
    // 0x6fe208: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe20c:
    // 0x6fe20c: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe210:
    // 0x6fe210: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe214:
    // 0x6fe214: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe218:
    // 0x6fe218: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6fe218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_6fe21c:
    // 0x6fe21c: 0x40f809  jalr        $v0
label_6fe220:
    if (ctx->pc == 0x6FE220u) {
        ctx->pc = 0x6FE224u;
        goto label_6fe224;
    }
    ctx->pc = 0x6FE21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE224u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE21Cu, 0x6FE224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE224u;
label_6fe224:
    // 0x6fe224: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe228:
    // 0x6fe228: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_6fe22c:
    if (ctx->pc == 0x6FE22Cu) {
        ctx->pc = 0x6FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE228u;
        // 0x6fe22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE230u;
        goto label_6fe230;
    }
    ctx->pc = 0x6FE228u;
    {
        const bool branch_taken_0x6fe228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE228u;
        // 0x6fe22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe228) {
            ctx->pc = 0x6FE234u;
            goto label_6fe234;
        }
    }
    ctx->pc = 0x6FE230u;
label_6fe230:
    // 0x6fe230: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fe230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fe234:
    // 0x6fe234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe238:
    // 0x6fe238: 0x3e00008  jr          $ra
label_6fe23c:
    if (ctx->pc == 0x6FE23Cu) {
        ctx->pc = 0x6FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE238u;
        // 0x6fe23c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE240u;
        goto label_fallthrough_0x6fe238;
    }
    ctx->pc = 0x6FE238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE238u;
        // 0x6fe23c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe238:
    ctx->pc = 0x6FE240u;
}
