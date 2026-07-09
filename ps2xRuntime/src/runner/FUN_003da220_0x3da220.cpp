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

// Function: FUN_003da220
// Address: 0x3da220 - 0x3da290
void FUN_003da220_0x3da220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003da220_0x3da220");
#endif

    ctx->pc = 0x3da220u;

    // 0x3da220: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x3da220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x3da224: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x3da224u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3da228: 0xa5100b  movn        $v0, $a1, $a1
    ctx->pc = 0x3da228u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x3da22c: 0xa08c0003  sb          $t4, 0x3($a0)
    ctx->pc = 0x3da22cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x3da230: 0x21983  sra         $v1, $v0, 6
    ctx->pc = 0x3da230u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
    // 0x3da234: 0x228c3  sra         $a1, $v0, 3
    ctx->pc = 0x3da234u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 3));
    // 0x3da238: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x3da238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x3da23c: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x3da23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x3da240: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3da240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3da244: 0x34140  sll         $t0, $v1, 5
    ctx->pc = 0x3da244u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3da248: 0x35880  sll         $t3, $v1, 2
    ctx->pc = 0x3da248u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3da24c: 0x53940  sll         $a3, $a1, 5
    ctx->pc = 0x3da24cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x3da250: 0x55080  sll         $t2, $a1, 2
    ctx->pc = 0x3da250u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3da254: 0x23140  sll         $a2, $v0, 5
    ctx->pc = 0x3da254u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3da258: 0x24880  sll         $t1, $v0, 2
    ctx->pc = 0x3da258u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3da25c: 0x10b4025  or          $t0, $t0, $t3
    ctx->pc = 0x3da25cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 11));
    // 0x3da260: 0xea3825  or          $a3, $a3, $t2
    ctx->pc = 0x3da260u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 10));
    // 0x3da264: 0xc93025  or          $a2, $a2, $t1
    ctx->pc = 0x3da264u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 9));
    // 0x3da268: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x3da268u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x3da26c: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x3da26cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x3da270: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x3da270u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x3da274: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x3da274u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x3da278: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x3da278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x3da27c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x3da27cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x3da280: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x3da280u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x3da284: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x3da284u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x3da288: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA288u;
        // 0x3da28c: 0xa0860002  sb          $a2, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA290u;
}
