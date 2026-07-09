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

// Function: FUN_007c0430
// Address: 0x7c0430 - 0x7c04a0
void FUN_007c0430_0x7c0430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0430_0x7c0430");
#endif

    ctx->pc = 0x7c0430u;

    // 0x7c0430: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x7c0430u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c0434: 0x3c051200  lui         $a1, 0x1200
    ctx->pc = 0x7c0434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4608 << 16));
    // 0x7c0438: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x7c0438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x7c043c: 0x3c081200  lui         $t0, 0x1200
    ctx->pc = 0x7c043cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4608 << 16));
    // 0x7c0440: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x7c0440u;
    runtime->Store64(rdram, ctx, 0x12000000u, GPR_U64(ctx, 3));
    // 0x7c0444: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x7c0444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x7c0448: 0x35080090  ori         $t0, $t0, 0x90
    ctx->pc = 0x7c0448u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)144);
    // 0x7c044c: 0x3c071200  lui         $a3, 0x1200
    ctx->pc = 0x7c044cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4608 << 16));
    // 0x7c0450: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x7c0450u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c0454: 0x34e700a0  ori         $a3, $a3, 0xA0
    ctx->pc = 0x7c0454u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)160);
    // 0x7c0458: 0x3c091200  lui         $t1, 0x1200
    ctx->pc = 0x7c0458u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4608 << 16));
    // 0x7c045c: 0x3c061200  lui         $a2, 0x1200
    ctx->pc = 0x7c045cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4608 << 16));
    // 0x7c0460: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x7c0460u;
    runtime->Store64(rdram, ctx, 0x12000020u, GPR_U64(ctx, 3));
    // 0x7c0464: 0x352900e0  ori         $t1, $t1, 0xE0
    ctx->pc = 0x7c0464u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)224);
    // 0x7c0468: 0x34c60070  ori         $a2, $a2, 0x70
    ctx->pc = 0x7c0468u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)112);
    // 0x7c046c: 0x34a50080  ori         $a1, $a1, 0x80
    ctx->pc = 0x7c046cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x7c0470: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x7c0470u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7c0474: 0xfd030000  sd          $v1, 0x0($t0)
    ctx->pc = 0x7c0474u;
    runtime->Store64(rdram, ctx, 0x12000090u, GPR_U64(ctx, 3));
    // 0x7c0478: 0xdc820018  ld          $v0, 0x18($a0)
    ctx->pc = 0x7c0478u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c047c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x7c047cu;
    runtime->Store64(rdram, ctx, 0x120000A0u, GPR_U64(ctx, 2));
    // 0x7c0480: 0xdc830020  ld          $v1, 0x20($a0)
    ctx->pc = 0x7c0480u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7c0484: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x7c0484u;
    runtime->Store64(rdram, ctx, 0x120000E0u, GPR_U64(ctx, 3));
    // 0x7c0488: 0xdc820028  ld          $v0, 0x28($a0)
    ctx->pc = 0x7c0488u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7c048c: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x7c048cu;
    runtime->Store64(rdram, ctx, 0x12000070u, GPR_U64(ctx, 2));
    // 0x7c0490: 0xdc830030  ld          $v1, 0x30($a0)
    ctx->pc = 0x7c0490u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x7c0494: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x7c0494u;
    runtime->Store64(rdram, ctx, 0x12000080u, GPR_U64(ctx, 3));
    // 0x7c0498: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C04A0u;
}
