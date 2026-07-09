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

// Function: sub_00244710
// Address: 0x244710 - 0x244770
void sub_00244710_0x244710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244710_0x244710");
#endif

    switch (ctx->pc) {
        case 0x244754u: goto label_244754;
        default: break;
    }

    ctx->pc = 0x244710u;

    // 0x244710: 0x9782e1e6  lhu         $v0, -0x1E1A($gp)
    ctx->pc = 0x244710u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959590)));
    // 0x244714: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x244718: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x244718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24471c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x24471cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x244720: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x244724: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x244724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x244728: 0xaf84e1d0  sw          $a0, -0x1E30($gp)
    ctx->pc = 0x244728u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959568), GPR_U32(ctx, 4));
    // 0x24472c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24472Cu;
    {
        const bool branch_taken_0x24472c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24472Cu;
        // 0x244730: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24472c) {
            ctx->pc = 0x244754u;
            goto label_244754;
        }
    }
    ctx->pc = 0x244734u;
    // 0x244734: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x244734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x244738: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24473c: 0x24c64be0  addiu       $a2, $a2, 0x4BE0
    ctx->pc = 0x24473cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19424));
    // 0x244740: 0x24a5f1e8  addiu       $a1, $a1, -0xE18
    ctx->pc = 0x244740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963688));
    // 0x244744: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x244744u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884BE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884BE4u, _value); } while (0);
    // 0x244748: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x244748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24474c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24474Cu;
    SET_GPR_U32(ctx, 31, 0x244754u);
    ctx->pc = 0x244750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24474Cu;
    // 0x244750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24474Cu, 0x244754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244754u;
label_244754:
    // 0x244754: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x244754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24475c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24475cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244760: 0xaf83e1d8  sw          $v1, -0x1E28($gp)
    ctx->pc = 0x244760u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959576), GPR_U32(ctx, 3));
    // 0x244764: 0x3e00008  jr          $ra
    ctx->pc = 0x244764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244764u;
        // 0x244768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24476Cu;
    // 0x24476c: 0x0  nop
    ctx->pc = 0x24476cu;
    // NOP
}
