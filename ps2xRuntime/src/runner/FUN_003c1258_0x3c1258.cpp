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

// Function: FUN_003c1258
// Address: 0x3c1258 - 0x3c128c
void FUN_003c1258_0x3c1258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1258_0x3c1258");
#endif

    switch (ctx->pc) {
        case 0x3c1258u: goto label_3c1258;
        case 0x3c125cu: goto label_3c125c;
        case 0x3c1260u: goto label_3c1260;
        case 0x3c1264u: goto label_3c1264;
        case 0x3c1268u: goto label_3c1268;
        case 0x3c126cu: goto label_3c126c;
        case 0x3c1270u: goto label_3c1270;
        case 0x3c1274u: goto label_3c1274;
        case 0x3c1278u: goto label_3c1278;
        case 0x3c127cu: goto label_3c127c;
        case 0x3c1280u: goto label_3c1280;
        case 0x3c1284u: goto label_3c1284;
        case 0x3c1288u: goto label_3c1288;
        default: break;
    }

    ctx->pc = 0x3c1258u;

label_3c1258:
    // 0x3c1258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c125c:
    // 0x3c125c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c125cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1260:
    // 0x3c1260: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x3c1260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3c1264:
    // 0x3c1264: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
label_3c1268:
    if (ctx->pc == 0x3C1268u) {
        ctx->pc = 0x3C1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1264u;
        // 0x3c1268: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C126Cu;
        goto label_3c126c;
    }
    ctx->pc = 0x3C1264u;
    {
        const bool branch_taken_0x3c1264 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1264u;
        // 0x3c1268: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1264) {
            ctx->pc = 0x3C1280u;
            goto label_3c1280;
        }
    }
    ctx->pc = 0x3C126Cu;
label_3c126c:
    // 0x3c126c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c1270:
    // 0x3c1270: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1274:
    // 0x3c1274: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1278:
    // 0x3c1278: 0x60f809  jalr        $v1
label_3c127c:
    if (ctx->pc == 0x3C127Cu) {
        ctx->pc = 0x3C127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1278u;
        // 0x3c127c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1280u;
        goto label_3c1280;
    }
    ctx->pc = 0x3C1278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1280u);
        ctx->pc = 0x3C127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1278u;
        // 0x3c127c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1278u, 0x3C1280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1280u;
label_3c1280:
    // 0x3c1280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1284:
    // 0x3c1284: 0x3e00008  jr          $ra
label_3c1288:
    if (ctx->pc == 0x3C1288u) {
        ctx->pc = 0x3C1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1284u;
        // 0x3c1288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C128Cu;
        goto label_fallthrough_0x3c1284;
    }
    ctx->pc = 0x3C1284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1284u;
        // 0x3c1288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1284:
    ctx->pc = 0x3C128Cu;
}
