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

// Function: sub_00539248
// Address: 0x539248 - 0x5392a8
void sub_00539248_0x539248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539248_0x539248");
#endif

    switch (ctx->pc) {
        case 0x539298u: goto label_539298;
        default: break;
    }

    ctx->pc = 0x539248u;

    // 0x539248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x539248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53924c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x53924cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x539254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x539258: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x539258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x53925c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x53925Cu;
    {
        const bool branch_taken_0x53925c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x539260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53925Cu;
        // 0x539260: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53925c) {
            ctx->pc = 0x53929Cu;
            goto label_53929c;
        }
    }
    ctx->pc = 0x539264u;
    // 0x539264: 0x95030004  lhu         $v1, 0x4($t0)
    ctx->pc = 0x539264u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x539268: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x539268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x53926c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x53926cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x539270: 0x2484033c  addiu       $a0, $a0, 0x33C
    ctx->pc = 0x539270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 828));
    // 0x539274: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x539274u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x539278: 0xa5030004  sh          $v1, 0x4($t0)
    ctx->pc = 0x539278u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x53927c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x53927cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x539280: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x539280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x539284: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x539284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x539288: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x539288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x53928c: 0xad070000  sw          $a3, 0x0($t0)
    ctx->pc = 0x53928cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 7));
    // 0x539290: 0xc123c3c  jal         func_48F0F0
    ctx->pc = 0x539290u;
    SET_GPR_U32(ctx, 31, 0x539298u);
    ctx->pc = 0x539294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539290u;
    // 0x539294: 0x95050006  lhu         $a1, 0x6($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F0F0u, 0x539290u, 0x539298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539298u;
label_539298:
    // 0x539298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_53929c:
    // 0x53929c: 0x3e00008  jr          $ra
    ctx->pc = 0x53929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5392A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53929Cu;
        // 0x5392a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53929Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5392A4u;
    // 0x5392a4: 0x0  nop
    ctx->pc = 0x5392a4u;
    // NOP
}
