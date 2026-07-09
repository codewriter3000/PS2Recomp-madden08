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

// Function: sub_007E13F8
// Address: 0x7e13f8 - 0x7e1488
void sub_007E13F8_0x7e13f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E13F8_0x7e13f8");
#endif

    switch (ctx->pc) {
        case 0x7e1430u: goto label_7e1430;
        case 0x7e1440u: goto label_7e1440;
        case 0x7e144cu: goto label_7e144c;
        case 0x7e1470u: goto label_7e1470;
        default: break;
    }

    ctx->pc = 0x7e13f8u;

    // 0x7e13f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e13f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e13fc: 0x93821f20  lbu         $v0, 0x1F20($gp)
    ctx->pc = 0x7e13fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7968)));
    // 0x7e1400: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e1400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e1404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1408: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7E1408u;
    {
        const bool branch_taken_0x7e1408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1408u;
        // 0x7e140c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1408) {
            ctx->pc = 0x7E1458u;
            goto label_7e1458;
        }
    }
    ctx->pc = 0x7E1410u;
    // 0x7e1410: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7e1410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1414: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7e1414u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7e1418: 0x250813d8  addiu       $t0, $t0, 0x13D8
    ctx->pc = 0x7e1418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5080));
    // 0x7e141c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e141cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1420: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e1420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1424: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x7e1424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7e1428: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7E1428u;
    SET_GPR_U32(ctx, 31, 0x7E1430u);
    ctx->pc = 0x7E142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1428u;
    // 0x7e142c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7E1428u, 0x7E1430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1430u;
label_7e1430:
    // 0x7e1430: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E1430u;
    {
        const bool branch_taken_0x7e1430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1430u;
        // 0x7e1434: 0xaf8259fc  sw          $v0, 0x59FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1430) {
            ctx->pc = 0x7E1444u;
            goto label_7e1444;
        }
    }
    ctx->pc = 0x7E1438u;
    // 0x7e1438: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7E1438u;
    SET_GPR_U32(ctx, 31, 0x7E1440u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7E1438u, 0x7E1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1440u;
label_7e1440:
    // 0x7e1440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e1440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e1444:
    // 0x7e1444: 0xc1f853a  jal         func_7E14E8
    ctx->pc = 0x7E1444u;
    SET_GPR_U32(ctx, 31, 0x7E144Cu);
    ctx->pc = 0x7E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E14E8u, 0x7E1444u, 0x7E144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E144Cu;
label_7e144c:
    // 0x7e144c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e144cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1450: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1450u;
    {
        const bool branch_taken_0x7e1450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1450u;
        // 0x7e1454: 0xa3821f20  sb          $v0, 0x1F20($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7968), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1450) {
            ctx->pc = 0x7E1460u;
            goto label_7e1460;
        }
    }
    ctx->pc = 0x7E1458u;
label_7e1458:
    // 0x7e1458: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x7e1458u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x7e145c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7e145cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7e1460:
    // 0x7e1460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e1460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1464: 0xaf805a04  sw          $zero, 0x5A04($gp)
    ctx->pc = 0x7e1464u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23044), GPR_U32(ctx, 0));
    // 0x7e1468: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7E1468u;
    SET_GPR_U32(ctx, 31, 0x7E1470u);
    ctx->pc = 0x7E146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1468u;
    // 0x7e146c: 0xaf805a08  sw          $zero, 0x5A08($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23048), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7E1468u, 0x7E1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1470u;
label_7e1470:
    // 0x7e1470: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e1470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e1478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e147c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E147Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E147Cu;
        // 0x7e1480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E147Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1484u;
    // 0x7e1484: 0x0  nop
    ctx->pc = 0x7e1484u;
    // NOP
}
