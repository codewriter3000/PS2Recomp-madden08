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

// Function: FUN_006713f8
// Address: 0x6713f8 - 0x671520
void FUN_006713f8_0x6713f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006713f8_0x6713f8");
#endif

    switch (ctx->pc) {
        case 0x671424u: goto label_671424;
        case 0x671444u: goto label_671444;
        case 0x671464u: goto label_671464;
        case 0x67148cu: goto label_67148c;
        case 0x6714a8u: goto label_6714a8;
        case 0x6714c4u: goto label_6714c4;
        case 0x6714ecu: goto label_6714ec;
        case 0x67150cu: goto label_67150c;
        default: break;
    }

    ctx->pc = 0x6713f8u;

    // 0x6713f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6713f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6713fc: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x6713fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x671400: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x671400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x671404: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x671404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x671408: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x671408u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x67140c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67140cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x671410: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x671410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671414: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x671414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671418: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x671418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x67141c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x67141Cu;
    SET_GPR_U32(ctx, 31, 0x671424u);
    ctx->pc = 0x671420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67141Cu;
    // 0x671420: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x67141Cu, 0x671424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671424u;
label_671424:
    // 0x671424: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x671424u;
    {
        const bool branch_taken_0x671424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x671428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671424u;
        // 0x671428: 0x3c044e41  lui         $a0, 0x4E41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671424) {
            ctx->pc = 0x67144Cu;
            goto label_67144c;
        }
    }
    ctx->pc = 0x67142Cu;
    // 0x67142c: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x67142cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x671430: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x671430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x671434: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x671434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671438: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x671438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x67143c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x67143Cu;
    SET_GPR_U32(ctx, 31, 0x671444u);
    ctx->pc = 0x671440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67143Cu;
    // 0x671440: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x67143Cu, 0x671444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671444u;
label_671444:
    // 0x671444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x671444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671448: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
label_67144c:
    // 0x67144c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x67144cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x671450: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x671450u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x671454: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x671454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671458: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x671458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x67145c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x67145Cu;
    SET_GPR_U32(ctx, 31, 0x671464u);
    ctx->pc = 0x671460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67145Cu;
    // 0x671460: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x67145Cu, 0x671464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671464u;
label_671464:
    // 0x671464: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x671464u;
    {
        const bool branch_taken_0x671464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x671468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671464u;
        // 0x671468: 0x3c044e41  lui         $a0, 0x4E41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671464) {
            ctx->pc = 0x6714ACu;
            goto label_6714ac;
        }
    }
    ctx->pc = 0x67146Cu;
    // 0x67146c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67146Cu;
    {
        const bool branch_taken_0x67146c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x671470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67146Cu;
        // 0x671470: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67146c) {
            ctx->pc = 0x671494u;
            goto label_671494;
        }
    }
    ctx->pc = 0x671474u;
    // 0x671474: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x671478: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x671478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x67147c: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x67147cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671480: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x671480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x671484: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x671484u;
    SET_GPR_U32(ctx, 31, 0x67148Cu);
    ctx->pc = 0x671488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671484u;
    // 0x671488: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x671484u, 0x67148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67148Cu;
label_67148c:
    // 0x67148c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x67148Cu;
    {
        const bool branch_taken_0x67148c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x671490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67148Cu;
        // 0x671490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67148c) {
            ctx->pc = 0x6714A8u;
            goto label_6714a8;
        }
    }
    ctx->pc = 0x671494u;
label_671494:
    // 0x671494: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x671494u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x671498: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x671498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x67149c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x67149cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6714a0: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6714A0u;
    SET_GPR_U32(ctx, 31, 0x6714A8u);
    ctx->pc = 0x6714A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6714A0u;
    // 0x6714a4: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6714A0u, 0x6714A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6714A8u;
label_6714a8:
    // 0x6714a8: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x6714a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
label_6714ac:
    // 0x6714ac: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x6714acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x6714b0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6714b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6714b4: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x6714b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x6714b8: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6714b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6714bc: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6714BCu;
    SET_GPR_U32(ctx, 31, 0x6714C4u);
    ctx->pc = 0x6714C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6714BCu;
    // 0x6714c0: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6714BCu, 0x6714C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6714C4u;
label_6714c4:
    // 0x6714c4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6714C4u;
    {
        const bool branch_taken_0x6714c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6714C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6714C4u;
        // 0x6714c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6714c4) {
            ctx->pc = 0x671510u;
            goto label_671510;
        }
    }
    ctx->pc = 0x6714CCu;
    // 0x6714cc: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6714CCu;
    {
        const bool branch_taken_0x6714cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6714D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6714CCu;
        // 0x6714d0: 0x3c044e41  lui         $a0, 0x4E41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6714cc) {
            ctx->pc = 0x6714F4u;
            goto label_6714f4;
        }
    }
    ctx->pc = 0x6714D4u;
    // 0x6714d4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x6714d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x6714d8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6714d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6714dc: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x6714dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x6714e0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6714e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6714e4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6714E4u;
    SET_GPR_U32(ctx, 31, 0x6714ECu);
    ctx->pc = 0x6714E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6714E4u;
    // 0x6714e8: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6714E4u, 0x6714ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6714ECu;
label_6714ec:
    // 0x6714ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6714ECu;
    {
        const bool branch_taken_0x6714ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6714F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6714ECu;
        // 0x6714f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6714ec) {
            ctx->pc = 0x67150Cu;
            goto label_67150c;
        }
    }
    ctx->pc = 0x6714F4u;
label_6714f4:
    // 0x6714f4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x6714f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x6714f8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6714f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6714fc: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x6714fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671500: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x671500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x671504: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x671504u;
    SET_GPR_U32(ctx, 31, 0x67150Cu);
    ctx->pc = 0x671508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671504u;
    // 0x671508: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x671504u, 0x67150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67150Cu;
label_67150c:
    // 0x67150c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67150cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_671510:
    // 0x671510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x671510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x671514: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x671514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x671518: 0x3e00008  jr          $ra
    ctx->pc = 0x671518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671518u;
        // 0x67151c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x671520u;
}
