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

// Function: sub_006633E0
// Address: 0x6633e0 - 0x663468
void sub_006633E0_0x6633e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006633E0_0x6633e0");
#endif

    switch (ctx->pc) {
        case 0x663418u: goto label_663418;
        default: break;
    }

    ctx->pc = 0x6633e0u;

    // 0x6633e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6633e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6633e4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6633e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6633e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6633e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6633ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6633ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6633f0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6633f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6633f4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6633f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6633f8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6633f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6633fc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6633fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x663400: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x663404: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x663404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x663408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66340c: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x66340cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x663410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x663410u;
    SET_GPR_U32(ctx, 31, 0x663418u);
    ctx->pc = 0x663414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663410u;
    // 0x663414: 0x24a509b8  addiu       $a1, $a1, 0x9B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663410u, 0x663418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663418u;
label_663418:
    // 0x663418: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x663418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66341c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x66341Cu;
    {
        const bool branch_taken_0x66341c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66341Cu;
        // 0x663420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66341c) {
            ctx->pc = 0x663440u;
            goto label_663440;
        }
    }
    ctx->pc = 0x663424u;
    // 0x663424: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x663424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x663428: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x663428u;
    {
        const bool branch_taken_0x663428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663428u;
        // 0x66342c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663428) {
            ctx->pc = 0x663440u;
            goto label_663440;
        }
    }
    ctx->pc = 0x663430u;
    // 0x663430: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x663430u;
    {
        const bool branch_taken_0x663430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x663434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663430u;
        // 0x663434: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663430) {
            ctx->pc = 0x663440u;
            goto label_663440;
        }
    }
    ctx->pc = 0x663438u;
    // 0x663438: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x663438u;
    {
        const bool branch_taken_0x663438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663438u;
        // 0x66343c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663438) {
            ctx->pc = 0x663448u;
            goto label_663448;
        }
    }
    ctx->pc = 0x663440u;
label_663440:
    // 0x663440: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x663440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x663444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x663444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663448:
    // 0x663448: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x663448u;
    {
        const bool branch_taken_0x663448 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663448u;
        // 0x66344c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663448) {
            ctx->pc = 0x663458u;
            goto label_663458;
        }
    }
    ctx->pc = 0x663450u;
    // 0x663450: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x663450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x663454: 0x43180b  movn        $v1, $v0, $v1
    ctx->pc = 0x663454u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_663458:
    // 0x663458: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x663458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66345c: 0x3e00008  jr          $ra
    ctx->pc = 0x66345Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66345Cu;
        // 0x663460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66345Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x663464u;
    // 0x663464: 0x0  nop
    ctx->pc = 0x663464u;
    // NOP
}
