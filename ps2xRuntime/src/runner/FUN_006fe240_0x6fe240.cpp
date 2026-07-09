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

// Function: FUN_006fe240
// Address: 0x6fe240 - 0x6fe284
void FUN_006fe240_0x6fe240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe240_0x6fe240");
#endif

    switch (ctx->pc) {
        case 0x6fe240u: goto label_6fe240;
        case 0x6fe244u: goto label_6fe244;
        case 0x6fe248u: goto label_6fe248;
        case 0x6fe24cu: goto label_6fe24c;
        case 0x6fe250u: goto label_6fe250;
        case 0x6fe254u: goto label_6fe254;
        case 0x6fe258u: goto label_6fe258;
        case 0x6fe25cu: goto label_6fe25c;
        case 0x6fe260u: goto label_6fe260;
        case 0x6fe264u: goto label_6fe264;
        case 0x6fe268u: goto label_6fe268;
        case 0x6fe26cu: goto label_6fe26c;
        case 0x6fe270u: goto label_6fe270;
        case 0x6fe274u: goto label_6fe274;
        case 0x6fe278u: goto label_6fe278;
        case 0x6fe27cu: goto label_6fe27c;
        case 0x6fe280u: goto label_6fe280;
        default: break;
    }

    ctx->pc = 0x6fe240u;

label_6fe240:
    // 0x6fe240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe244:
    // 0x6fe244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe248:
    // 0x6fe248: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe248u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe24c:
    // 0x6fe24c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe24cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe250:
    // 0x6fe250: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6fe254:
    if (ctx->pc == 0x6FE254u) {
        ctx->pc = 0x6FE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE250u;
        // 0x6fe254: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE258u;
        goto label_6fe258;
    }
    ctx->pc = 0x6FE250u;
    {
        const bool branch_taken_0x6fe250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE250u;
        // 0x6fe254: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe250) {
            ctx->pc = 0x6FE274u;
            goto label_6fe274;
        }
    }
    ctx->pc = 0x6FE258u;
label_6fe258:
    // 0x6fe258: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe25c:
    // 0x6fe25c: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe260:
    // 0x6fe260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe264:
    // 0x6fe264: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe268:
    // 0x6fe268: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6fe268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_6fe26c:
    // 0x6fe26c: 0x40f809  jalr        $v0
label_6fe270:
    if (ctx->pc == 0x6FE270u) {
        ctx->pc = 0x6FE274u;
        goto label_6fe274;
    }
    ctx->pc = 0x6FE26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE274u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE26Cu, 0x6FE274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE274u;
label_6fe274:
    // 0x6fe274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe278:
    // 0x6fe278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fe278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fe27c:
    // 0x6fe27c: 0x3e00008  jr          $ra
label_6fe280:
    if (ctx->pc == 0x6FE280u) {
        ctx->pc = 0x6FE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE27Cu;
        // 0x6fe280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE284u;
        goto label_fallthrough_0x6fe27c;
    }
    ctx->pc = 0x6FE27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE27Cu;
        // 0x6fe280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe27c:
    ctx->pc = 0x6FE284u;
}
