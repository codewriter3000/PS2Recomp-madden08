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

// Function: FUN_0036f248
// Address: 0x36f248 - 0x36f288
void FUN_0036f248_0x36f248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f248_0x36f248");
#endif

    switch (ctx->pc) {
        case 0x36f248u: goto label_36f248;
        case 0x36f24cu: goto label_36f24c;
        case 0x36f250u: goto label_36f250;
        case 0x36f254u: goto label_36f254;
        case 0x36f258u: goto label_36f258;
        case 0x36f25cu: goto label_36f25c;
        case 0x36f260u: goto label_36f260;
        case 0x36f264u: goto label_36f264;
        case 0x36f268u: goto label_36f268;
        case 0x36f26cu: goto label_36f26c;
        case 0x36f270u: goto label_36f270;
        case 0x36f274u: goto label_36f274;
        case 0x36f278u: goto label_36f278;
        case 0x36f27cu: goto label_36f27c;
        case 0x36f280u: goto label_36f280;
        case 0x36f284u: goto label_36f284;
        default: break;
    }

    ctx->pc = 0x36f248u;

label_36f248:
    // 0x36f248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f24c:
    // 0x36f24c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36f24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f250:
    // 0x36f250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f254:
    // 0x36f254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f258:
    // 0x36f258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f25c:
    // 0x36f25c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f260:
    // 0x36f260: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f264:
    // 0x36f264: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f268:
    // 0x36f268: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f26c:
    // 0x36f26c: 0x60f809  jalr        $v1
label_36f270:
    if (ctx->pc == 0x36F270u) {
        ctx->pc = 0x36F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F26Cu;
        // 0x36f270: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F274u;
        goto label_36f274;
    }
    ctx->pc = 0x36F26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F274u);
        ctx->pc = 0x36F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F26Cu;
        // 0x36f270: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F26Cu, 0x36F274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F274u;
label_36f274:
    // 0x36f274: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f278:
    // 0x36f278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f27c:
    // 0x36f27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f280:
    // 0x36f280: 0x3e00008  jr          $ra
label_36f284:
    if (ctx->pc == 0x36F284u) {
        ctx->pc = 0x36F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F280u;
        // 0x36f284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F288u;
        goto label_fallthrough_0x36f280;
    }
    ctx->pc = 0x36F280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F280u;
        // 0x36f284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f280:
    ctx->pc = 0x36F288u;
}
