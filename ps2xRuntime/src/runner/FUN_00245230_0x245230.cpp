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

// Function: FUN_00245230
// Address: 0x245230 - 0x2452a0
void FUN_00245230_0x245230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245230_0x245230");
#endif

    switch (ctx->pc) {
        case 0x245254u: goto label_245254;
        default: break;
    }

    ctx->pc = 0x245230u;

    // 0x245230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245234: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x245234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x245238: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24523c: 0x24a5f0d0  addiu       $a1, $a1, -0xF30
    ctx->pc = 0x24523cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963408));
    // 0x245240: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x245240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x245244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245248: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x245248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24524c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24524Cu;
    SET_GPR_U32(ctx, 31, 0x245254u);
    ctx->pc = 0x245250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24524Cu;
    // 0x245250: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24524Cu, 0x245254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245254u;
label_245254:
    // 0x245254: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x245254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245258: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x245258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x24525c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24525Cu;
    {
        const bool branch_taken_0x24525c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24525Cu;
        // 0x245260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24525c) {
            ctx->pc = 0x24528Cu;
            goto label_24528c;
        }
    }
    ctx->pc = 0x245264u;
    // 0x245264: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x245264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x245268: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x245268u;
    {
        const bool branch_taken_0x245268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245268u;
        // 0x24526c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245268) {
            ctx->pc = 0x24528Cu;
            goto label_24528c;
        }
    }
    ctx->pc = 0x245270u;
    // 0x245270: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x245270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x245274: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x245274u;
    {
        const bool branch_taken_0x245274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x245278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245274u;
        // 0x245278: 0x2c620016  sltiu       $v0, $v1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x245274) {
            ctx->pc = 0x245284u;
            goto label_245284;
        }
    }
    ctx->pc = 0x24527Cu;
    // 0x24527c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24527Cu;
    {
        const bool branch_taken_0x24527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24527Cu;
        // 0x245280: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24527c) {
            ctx->pc = 0x24528Cu;
            goto label_24528c;
        }
    }
    ctx->pc = 0x245284u;
label_245284:
    // 0x245284: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x245284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x245288: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x245288u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_24528c:
    // 0x24528c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24528cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245290: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x245290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245294: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245298: 0x3e00008  jr          $ra
    ctx->pc = 0x245298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245298u;
        // 0x24529c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2452A0u;
}
