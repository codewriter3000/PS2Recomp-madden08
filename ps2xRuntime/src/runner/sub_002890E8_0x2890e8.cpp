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

// Function: sub_002890E8
// Address: 0x2890e8 - 0x289148
void sub_002890E8_0x2890e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002890E8_0x2890e8");
#endif

    switch (ctx->pc) {
        case 0x289134u: goto label_289134;
        default: break;
    }

    ctx->pc = 0x2890e8u;

    // 0x2890e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2890e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2890ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2890ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2890f0: 0x9785f7c6  lhu         $a1, -0x83A($gp)
    ctx->pc = 0x2890f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965190)));
    // 0x2890f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2890f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2890f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2890f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2890fc: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x2890FCu;
    {
        const bool branch_taken_0x2890fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x289100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2890FCu;
        // 0x289100: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2890fc) {
            ctx->pc = 0x289134u;
            goto label_289134;
        }
    }
    ctx->pc = 0x289104u;
    // 0x289104: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x289104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x289108: 0x8c6258c8  lw          $v0, 0x58C8($v1)
    ctx->pc = 0x289108u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8858C8u));
    // 0x28910c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28910Cu;
    {
        const bool branch_taken_0x28910c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28910Cu;
        // 0x289110: 0x246658c8  addiu       $a2, $v1, 0x58C8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28910c) {
            ctx->pc = 0x289134u;
            goto label_289134;
        }
    }
    ctx->pc = 0x289114u;
    // 0x289114: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x289114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x289118: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x289118u;
    {
        const bool branch_taken_0x289118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289118u;
        // 0x28911c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289118) {
            ctx->pc = 0x289134u;
            goto label_289134;
        }
    }
    ctx->pc = 0x289120u;
    // 0x289120: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x289120u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x289124: 0x24a55418  addiu       $a1, $a1, 0x5418
    ctx->pc = 0x289124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21528));
    // 0x289128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28912c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28912Cu;
    SET_GPR_U32(ctx, 31, 0x289134u);
    ctx->pc = 0x289130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28912Cu;
    // 0x289130: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28912Cu, 0x289134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289134u;
label_289134:
    // 0x289134: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x289134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289138: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x289138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28913c: 0x3e00008  jr          $ra
    ctx->pc = 0x28913Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28913Cu;
        // 0x289140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28913Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289144u;
    // 0x289144: 0x0  nop
    ctx->pc = 0x289144u;
    // NOP
}
