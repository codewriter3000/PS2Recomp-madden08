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

// Function: FUN_002693e8
// Address: 0x2693e8 - 0x269530
void FUN_002693e8_0x2693e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002693e8_0x2693e8");
#endif

    switch (ctx->pc) {
        case 0x269430u: goto label_269430;
        case 0x269440u: goto label_269440;
        case 0x269450u: goto label_269450;
        case 0x269474u: goto label_269474;
        case 0x2694a0u: goto label_2694a0;
        case 0x2694ccu: goto label_2694cc;
        case 0x2694f4u: goto label_2694f4;
        case 0x269504u: goto label_269504;
        case 0x26950cu: goto label_26950c;
        default: break;
    }

    ctx->pc = 0x2693e8u;

    // 0x2693e8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2693e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2693ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2693ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2693f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2693f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2693f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2693f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2693f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2693f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2693fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2693fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269400: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x269400u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x269404: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x269404u;
    {
        const bool branch_taken_0x269404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269404u;
        // 0x269408: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269404) {
            ctx->pc = 0x269514u;
            goto label_269514;
        }
    }
    ctx->pc = 0x26940Cu;
    // 0x26940c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26940cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x269410: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x269410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x269414: 0x2442b930  addiu       $v0, $v0, -0x46D0
    ctx->pc = 0x269414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949168));
    // 0x269418: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26941c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26941cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269420: 0x800008  jr          $a0
    ctx->pc = 0x269420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x269428u: goto label_269428;
            case 0x269438u: goto label_269438;
            case 0x269448u: goto label_269448;
            case 0x269458u: goto label_269458;
            case 0x26947Cu: goto label_26947c;
            case 0x2694A8u: goto label_2694a8;
            case 0x2694D4u: goto label_2694d4;
            case 0x2694E4u: goto label_2694e4;
            case 0x2694FCu: goto label_2694fc;
            case 0x269514u: goto label_269514;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269420u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x269428u;
label_269428:
    // 0x269428: 0xc09a310  jal         func_268C40
    ctx->pc = 0x269428u;
    SET_GPR_U32(ctx, 31, 0x269430u);
    ctx->pc = 0x26942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269428u;
    // 0x26942c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C40u, 0x269428u, 0x269430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269430u;
label_269430:
    // 0x269430: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x269430u;
    {
        const bool branch_taken_0x269430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269430u;
        // 0x269434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269430) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x269438u;
label_269438:
    // 0x269438: 0xc09a2ec  jal         func_268BB0
    ctx->pc = 0x269438u;
    SET_GPR_U32(ctx, 31, 0x269440u);
    ctx->pc = 0x26943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269438u;
    // 0x26943c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268BB0u, 0x269438u, 0x269440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269440u;
label_269440:
    // 0x269440: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x269440u;
    {
        const bool branch_taken_0x269440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269440u;
        // 0x269444: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269440) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x269448u;
label_269448:
    // 0x269448: 0xc09a3ac  jal         func_268EB0
    ctx->pc = 0x269448u;
    SET_GPR_U32(ctx, 31, 0x269450u);
    ctx->pc = 0x26944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269448u;
    // 0x26944c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268EB0u, 0x269448u, 0x269450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269450u;
label_269450:
    // 0x269450: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x269450u;
    {
        const bool branch_taken_0x269450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269450u;
        // 0x269454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269450) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x269458u;
label_269458:
    // 0x269458: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x269458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x26945c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x26945cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x269460: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x269460u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x269464: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x269464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x269468: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x269468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x26946c: 0xc09a458  jal         func_269160
    ctx->pc = 0x26946Cu;
    SET_GPR_U32(ctx, 31, 0x269474u);
    ctx->pc = 0x269470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26946Cu;
    // 0x269470: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269160u, 0x26946Cu, 0x269474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269474u;
label_269474:
    // 0x269474: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x269474u;
    {
        const bool branch_taken_0x269474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269474u;
        // 0x269478: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269474) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x26947Cu;
label_26947c:
    // 0x26947c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x26947cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x269480: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x269480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x269484: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x269484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x269488: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x269488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26948c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x269490: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x269490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x269494: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x269494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x269498: 0xc09a4c0  jal         func_269300
    ctx->pc = 0x269498u;
    SET_GPR_U32(ctx, 31, 0x2694A0u);
    ctx->pc = 0x26949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269498u;
    // 0x26949c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269300u, 0x269498u, 0x2694A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694A0u;
label_2694a0:
    // 0x2694a0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2694A0u;
    {
        const bool branch_taken_0x2694a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694A0u;
        // 0x2694a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694a0) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x2694A8u;
label_2694a8:
    // 0x2694a8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2694a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2694ac: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2694acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2694b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2694b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2694b4: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2694b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2694b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2694b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2694bc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2694bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2694c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2694c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2694c4: 0xc09a4d4  jal         func_269350
    ctx->pc = 0x2694C4u;
    SET_GPR_U32(ctx, 31, 0x2694CCu);
    ctx->pc = 0x2694C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694C4u;
    // 0x2694c8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269350u, 0x2694C4u, 0x2694CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694CCu;
label_2694cc:
    // 0x2694cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2694CCu;
    {
        const bool branch_taken_0x2694cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694CCu;
        // 0x2694d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694cc) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x2694D4u;
label_2694d4:
    // 0x2694d4: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x2694d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x2694d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2694d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2694dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2694DCu;
    {
        const bool branch_taken_0x2694dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694DCu;
        // 0x2694e0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694dc) {
            ctx->pc = 0x26951Cu;
            goto label_26951c;
        }
    }
    ctx->pc = 0x2694E4u;
label_2694e4:
    // 0x2694e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2694e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2694e8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2694e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2694ec: 0xc09a48c  jal         func_269230
    ctx->pc = 0x2694ECu;
    SET_GPR_U32(ctx, 31, 0x2694F4u);
    ctx->pc = 0x2694F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694ECu;
    // 0x2694f0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269230u, 0x2694ECu, 0x2694F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694F4u;
label_2694f4:
    // 0x2694f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2694F4u;
    {
        const bool branch_taken_0x2694f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694F4u;
        // 0x2694f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694f4) {
            ctx->pc = 0x26951Cu;
            goto label_26951c;
        }
    }
    ctx->pc = 0x2694FCu;
label_2694fc:
    // 0x2694fc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2694FCu;
    SET_GPR_U32(ctx, 31, 0x269504u);
    ctx->pc = 0x269500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694FCu;
    // 0x269500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2694FCu, 0x269504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269504u;
label_269504:
    // 0x269504: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x269504u;
    SET_GPR_U32(ctx, 31, 0x26950Cu);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x269504u, 0x26950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26950Cu;
label_26950c:
    // 0x26950c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26950Cu;
    {
        const bool branch_taken_0x26950c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26950Cu;
        // 0x269510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26950c) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x269514u;
label_269514:
    // 0x269514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269514u;
    {
        const bool branch_taken_0x269514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269514u;
        // 0x269518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269514) {
            ctx->pc = 0x269520u;
            goto label_269520;
        }
    }
    ctx->pc = 0x26951Cu;
label_26951c:
    // 0x26951c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26951cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_269520:
    // 0x269520: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x269520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269528: 0x3e00008  jr          $ra
    ctx->pc = 0x269528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269528u;
        // 0x26952c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269530u;
}
