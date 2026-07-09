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

// Function: sub_00251518
// Address: 0x251518 - 0x251718
void sub_00251518_0x251518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251518_0x251518");
#endif

    switch (ctx->pc) {
        case 0x251560u: goto label_251560;
        case 0x251570u: goto label_251570;
        case 0x251580u: goto label_251580;
        case 0x2515a0u: goto label_2515a0;
        case 0x2515bcu: goto label_2515bc;
        case 0x2515d8u: goto label_2515d8;
        case 0x2515e8u: goto label_2515e8;
        case 0x251628u: goto label_251628;
        case 0x251638u: goto label_251638;
        case 0x251648u: goto label_251648;
        case 0x251658u: goto label_251658;
        case 0x251668u: goto label_251668;
        case 0x251688u: goto label_251688;
        case 0x251698u: goto label_251698;
        case 0x2516b4u: goto label_2516b4;
        case 0x2516d0u: goto label_2516d0;
        case 0x2516e0u: goto label_2516e0;
        case 0x2516f0u: goto label_2516f0;
        default: break;
    }

    ctx->pc = 0x251518u;

    // 0x251518: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x251518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25151c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25151cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x251520: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x251520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x251524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x251524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x251528: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x251528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25152c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25152cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251530: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x251530u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x251534: 0x10600070  beqz        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x251534u;
    {
        const bool branch_taken_0x251534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251534u;
        // 0x251538: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251534) {
            ctx->pc = 0x2516F8u;
            goto label_2516f8;
        }
    }
    ctx->pc = 0x25153Cu;
    // 0x25153c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25153cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x251540: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x251540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x251544: 0x244232d0  addiu       $v0, $v0, 0x32D0
    ctx->pc = 0x251544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13008));
    // 0x251548: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x251548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25154c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25154cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251550: 0x800008  jr          $a0
    ctx->pc = 0x251550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x251558u: goto label_251558;
            case 0x251568u: goto label_251568;
            case 0x251578u: goto label_251578;
            case 0x251588u: goto label_251588;
            case 0x2515A8u: goto label_2515a8;
            case 0x2515C4u: goto label_2515c4;
            case 0x2515E0u: goto label_2515e0;
            case 0x2515F0u: goto label_2515f0;
            case 0x251630u: goto label_251630;
            case 0x251640u: goto label_251640;
            case 0x251650u: goto label_251650;
            case 0x251660u: goto label_251660;
            case 0x251670u: goto label_251670;
            case 0x251690u: goto label_251690;
            case 0x2516A0u: goto label_2516a0;
            case 0x2516BCu: goto label_2516bc;
            case 0x2516D8u: goto label_2516d8;
            case 0x2516E8u: goto label_2516e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251550u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x251558u;
label_251558:
    // 0x251558: 0xc094104  jal         func_250410
    ctx->pc = 0x251558u;
    SET_GPR_U32(ctx, 31, 0x251560u);
    ctx->pc = 0x250410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250410u, 0x251558u, 0x251560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251560u;
label_251560:
    // 0x251560: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x251560u;
    {
        const bool branch_taken_0x251560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251560u;
        // 0x251564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251560) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x251568u;
label_251568:
    // 0x251568: 0xc09412a  jal         func_2504A8
    ctx->pc = 0x251568u;
    SET_GPR_U32(ctx, 31, 0x251570u);
    ctx->pc = 0x2504A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2504A8u, 0x251568u, 0x251570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251570u;
label_251570:
    // 0x251570: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x251570u;
    {
        const bool branch_taken_0x251570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251570u;
        // 0x251574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251570) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x251578u;
label_251578:
    // 0x251578: 0xc09414c  jal         func_250530
    ctx->pc = 0x251578u;
    SET_GPR_U32(ctx, 31, 0x251580u);
    ctx->pc = 0x25157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251578u;
    // 0x25157c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250530u, 0x251578u, 0x251580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251580u;
label_251580:
    // 0x251580: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x251580u;
    {
        const bool branch_taken_0x251580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251580u;
        // 0x251584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251580) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x251588u;
label_251588:
    // 0x251588: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x251588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25158c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25158cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x251590: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x251590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x251594: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x251594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x251598: 0xc0942be  jal         func_250AF8
    ctx->pc = 0x251598u;
    SET_GPR_U32(ctx, 31, 0x2515A0u);
    ctx->pc = 0x25159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251598u;
    // 0x25159c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250AF8u, 0x251598u, 0x2515A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515A0u;
label_2515a0:
    // 0x2515a0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2515A0u;
    {
        const bool branch_taken_0x2515a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515A0u;
        // 0x2515a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515a0) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x2515A8u;
label_2515a8:
    // 0x2515a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2515a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2515ac: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2515acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2515b0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2515b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2515b4: 0xc09431e  jal         func_250C78
    ctx->pc = 0x2515B4u;
    SET_GPR_U32(ctx, 31, 0x2515BCu);
    ctx->pc = 0x2515B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2515B4u;
    // 0x2515b8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250C78u, 0x2515B4u, 0x2515BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515BCu;
label_2515bc:
    // 0x2515bc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2515BCu;
    {
        const bool branch_taken_0x2515bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515BCu;
        // 0x2515c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515bc) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x2515C4u;
label_2515c4:
    // 0x2515c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2515c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2515c8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2515c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2515cc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2515ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2515d0: 0xc094184  jal         func_250610
    ctx->pc = 0x2515D0u;
    SET_GPR_U32(ctx, 31, 0x2515D8u);
    ctx->pc = 0x2515D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2515D0u;
    // 0x2515d4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250610u, 0x2515D0u, 0x2515D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515D8u;
label_2515d8:
    // 0x2515d8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2515D8u;
    {
        const bool branch_taken_0x2515d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515D8u;
        // 0x2515dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515d8) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x2515E0u;
label_2515e0:
    // 0x2515e0: 0xc09419a  jal         func_250668
    ctx->pc = 0x2515E0u;
    SET_GPR_U32(ctx, 31, 0x2515E8u);
    ctx->pc = 0x250668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250668u, 0x2515E0u, 0x2515E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515E8u;
label_2515e8:
    // 0x2515e8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2515E8u;
    {
        const bool branch_taken_0x2515e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515E8u;
        // 0x2515ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515e8) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x2515F0u;
label_2515f0:
    // 0x2515f0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2515f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2515f4: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x2515f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2515f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2515f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2515fc: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x2515fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x251600: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x251600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x251604: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x251604u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x251608: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x251608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x25160c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25160cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x251610: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x251610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x251614: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x251614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x251618: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x251618u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x25161c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x25161cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x251620: 0xc09424e  jal         func_250938
    ctx->pc = 0x251620u;
    SET_GPR_U32(ctx, 31, 0x251628u);
    ctx->pc = 0x251624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251620u;
    // 0x251624: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250938u, 0x251620u, 0x251628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251628u;
label_251628:
    // 0x251628: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x251628u;
    {
        const bool branch_taken_0x251628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251628u;
        // 0x25162c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251628) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x251630u;
label_251630:
    // 0x251630: 0xc0942a0  jal         func_250A80
    ctx->pc = 0x251630u;
    SET_GPR_U32(ctx, 31, 0x251638u);
    ctx->pc = 0x251634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251630u;
    // 0x251634: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250A80u, 0x251630u, 0x251638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251638u;
label_251638:
    // 0x251638: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x251638u;
    {
        const bool branch_taken_0x251638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251638u;
        // 0x25163c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251638) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x251640u;
label_251640:
    // 0x251640: 0xc0941c6  jal         func_250718
    ctx->pc = 0x251640u;
    SET_GPR_U32(ctx, 31, 0x251648u);
    ctx->pc = 0x251644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251640u;
    // 0x251644: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250718u, 0x251640u, 0x251648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251648u;
label_251648:
    // 0x251648: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x251648u;
    {
        const bool branch_taken_0x251648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251648u;
        // 0x25164c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251648) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x251650u;
label_251650:
    // 0x251650: 0xc09420c  jal         func_250830
    ctx->pc = 0x251650u;
    SET_GPR_U32(ctx, 31, 0x251658u);
    ctx->pc = 0x251654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251650u;
    // 0x251654: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250830u, 0x251650u, 0x251658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251658u;
label_251658:
    // 0x251658: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x251658u;
    {
        const bool branch_taken_0x251658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251658u;
        // 0x25165c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251658) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x251660u;
label_251660:
    // 0x251660: 0xc09423c  jal         func_2508F0
    ctx->pc = 0x251660u;
    SET_GPR_U32(ctx, 31, 0x251668u);
    ctx->pc = 0x2508F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2508F0u, 0x251660u, 0x251668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251668u;
label_251668:
    // 0x251668: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x251668u;
    {
        const bool branch_taken_0x251668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251668u;
        // 0x25166c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251668) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x251670u;
label_251670:
    // 0x251670: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x251670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x251674: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x251674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x251678: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x251678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25167c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25167cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x251680: 0xc09438a  jal         func_250E28
    ctx->pc = 0x251680u;
    SET_GPR_U32(ctx, 31, 0x251688u);
    ctx->pc = 0x251684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251680u;
    // 0x251684: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E28u, 0x251680u, 0x251688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251688u;
label_251688:
    // 0x251688: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x251688u;
    {
        const bool branch_taken_0x251688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251688u;
        // 0x25168c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251688) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x251690u;
label_251690:
    // 0x251690: 0xc09452e  jal         func_2514B8
    ctx->pc = 0x251690u;
    SET_GPR_U32(ctx, 31, 0x251698u);
    ctx->pc = 0x2514B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2514B8u, 0x251690u, 0x251698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251698u;
label_251698:
    // 0x251698: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x251698u;
    {
        const bool branch_taken_0x251698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251698u;
        // 0x25169c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251698) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x2516A0u;
label_2516a0:
    // 0x2516a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2516a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2516a4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2516a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2516a8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2516a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2516ac: 0xc093f8c  jal         func_24FE30
    ctx->pc = 0x2516ACu;
    SET_GPR_U32(ctx, 31, 0x2516B4u);
    ctx->pc = 0x2516B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2516ACu;
    // 0x2516b0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FE30u, 0x2516ACu, 0x2516B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516B4u;
label_2516b4:
    // 0x2516b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2516B4u;
    {
        const bool branch_taken_0x2516b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2516B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2516B4u;
        // 0x2516b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2516b4) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x2516BCu;
label_2516bc:
    // 0x2516bc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2516bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2516c0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2516c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2516c4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2516c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2516c8: 0xc093f3c  jal         func_24FCF0
    ctx->pc = 0x2516C8u;
    SET_GPR_U32(ctx, 31, 0x2516D0u);
    ctx->pc = 0x2516CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2516C8u;
    // 0x2516cc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FCF0u, 0x2516C8u, 0x2516D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516D0u;
label_2516d0:
    // 0x2516d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2516D0u;
    {
        const bool branch_taken_0x2516d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2516D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2516D0u;
        // 0x2516d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2516d0) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x2516D8u;
label_2516d8:
    // 0x2516d8: 0xc1ac018  jal         func_6B0060
    ctx->pc = 0x2516D8u;
    SET_GPR_U32(ctx, 31, 0x2516E0u);
    ctx->pc = 0x6B0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0060u, 0x2516D8u, 0x2516E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516E0u;
label_2516e0:
    // 0x2516e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2516E0u;
    {
        const bool branch_taken_0x2516e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2516E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2516E0u;
        // 0x2516e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2516e0) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x2516E8u;
label_2516e8:
    // 0x2516e8: 0xc093f72  jal         func_24FDC8
    ctx->pc = 0x2516E8u;
    SET_GPR_U32(ctx, 31, 0x2516F0u);
    ctx->pc = 0x24FDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FDC8u, 0x2516E8u, 0x2516F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516F0u;
label_2516f0:
    // 0x2516f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2516F0u;
    {
        const bool branch_taken_0x2516f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2516F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2516F0u;
        // 0x2516f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2516f0) {
            ctx->pc = 0x251700u;
            goto label_251700;
        }
    }
    ctx->pc = 0x2516F8u;
label_2516f8:
    // 0x2516f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2516F8u;
    {
        const bool branch_taken_0x2516f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2516FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2516F8u;
        // 0x2516fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2516f8) {
            ctx->pc = 0x251704u;
            goto label_251704;
        }
    }
    ctx->pc = 0x251700u;
label_251700:
    // 0x251700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x251700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_251704:
    // 0x251704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x251704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25170c: 0x3e00008  jr          $ra
    ctx->pc = 0x25170Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25170Cu;
        // 0x251710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25170Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251714u;
    // 0x251714: 0x0  nop
    ctx->pc = 0x251714u;
    // NOP
}
