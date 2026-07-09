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

// Function: sub_007C13D0
// Address: 0x7c13d0 - 0x7c14c0
void sub_007C13D0_0x7c13d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C13D0_0x7c13d0");
#endif

    ctx->pc = 0x7c13d0u;

    // 0x7c13d0: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x7c13d0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
    // 0x7c13d4: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x7c13d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7c13d8: 0xdd42ca20  ld          $v0, -0x35E0($t2)
    ctx->pc = 0x7c13d8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x88CA20u));
    // 0x7c13dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7c13dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c13e0: 0x2549ca20  addiu       $t1, $t2, -0x35E0
    ctx->pc = 0x7c13e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 4294953504));
    // 0x7c13e4: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x7c13e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7c13e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7c13e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7c13ec: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x7c13ecu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7c13f0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x7c13f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7c13f4: 0x3c05f3ff  lui         $a1, 0xF3FF
    ctx->pc = 0x7c13f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62463 << 16));
    // 0x7c13f8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c13f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c13fc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x7c13fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x7c1400: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c1400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c1404: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x7c1404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x7c1408: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c1408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c140c: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x7c140cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x7c1410: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7c1410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c1414: 0x7393a  dsrl        $a3, $a3, 4
    ctx->pc = 0x7c1414u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 4);
    // 0x7c1418: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7c1418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7c141c: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7c141cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7c1420: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x7c1420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x7c1424: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x7c1424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x7c1428: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7c1428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7c142c: 0x52b7c  dsll32      $a1, $a1, 13
    ctx->pc = 0x7c142cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 13));
    // 0x7c1430: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7c1430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7c1434: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7c1434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7c1438: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x7c1438u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x7c143c: 0xfd42ca20  sd          $v0, -0x35E0($t2)
    ctx->pc = 0x7c143cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 4294953504), GPR_U64(ctx, 2));
    // 0x7c1440: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x7c1440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7c1444: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x7c1444u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x7c1448: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x7c1448u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x7c144c: 0xfd250018  sd          $a1, 0x18($t1)
    ctx->pc = 0x7c144cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 5));
    // 0x7c1450: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x7c1450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x7c1454: 0xfd200010  sd          $zero, 0x10($t1)
    ctx->pc = 0x7c1454u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 0));
    // 0x7c1458: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x7c1458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x7c145c: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x7c145cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x7c1460: 0x3c065000  lui         $a2, 0x5000
    ctx->pc = 0x7c1460u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20480 << 16));
    // 0x7c1464: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7c1464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x7c1468: 0x3c081300  lui         $t0, 0x1300
    ctx->pc = 0x7c1468u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4864 << 16));
    // 0x7c146c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7c146cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7c1470: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7c1470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c1474: 0x8d43ca20  lw          $v1, -0x35E0($t2)
    ctx->pc = 0x7c1474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294953504)));
    // 0x7c1478: 0xac890004  sw          $t1, 0x4($a0)
    ctx->pc = 0x7c1478u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 9));
    // 0x7c147c: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x7c147cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x7c1480: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7c1480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7c1484: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7c1484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7c1488: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7c1488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7c148c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7c148cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7c1490: 0x8d42ca20  lw          $v0, -0x35E0($t2)
    ctx->pc = 0x7c1490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294953504)));
    // 0x7c1494: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x7c1494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x7c1498: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c1498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c149c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7c149cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7c14a0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7c14a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x7c14a4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7c14a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c14a8: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x7c14a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x7c14ac: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7c14acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c14b0: 0xac88000c  sw          $t0, 0xC($a0)
    ctx->pc = 0x7c14b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
    // 0x7c14b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C14B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C14B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C14B4u;
        // 0x7c14b8: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C14B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C14BCu;
    // 0x7c14bc: 0x0  nop
    ctx->pc = 0x7c14bcu;
    // NOP
}
