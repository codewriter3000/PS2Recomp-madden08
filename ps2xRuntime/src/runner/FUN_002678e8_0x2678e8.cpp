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

// Function: FUN_002678e8
// Address: 0x2678e8 - 0x267960
void FUN_002678e8_0x2678e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002678e8_0x2678e8");
#endif

    switch (ctx->pc) {
        case 0x267940u: goto label_267940;
        default: break;
    }

    ctx->pc = 0x2678e8u;

    // 0x2678e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2678e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2678ec: 0x8f88ee28  lw          $t0, -0x11D8($gp)
    ctx->pc = 0x2678ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x2678f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2678f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2678f4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2678f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2678f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2678f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2678fc: 0x95020010  lhu         $v0, 0x10($t0)
    ctx->pc = 0x2678fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x267900: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x267900u;
    {
        const bool branch_taken_0x267900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267900u;
        // 0x267904: 0x30a7ffff  andi        $a3, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267900) {
            ctx->pc = 0x267948u;
            goto label_267948;
        }
    }
    ctx->pc = 0x267908u;
    // 0x267908: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x267908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x26790c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26790Cu;
    {
        const bool branch_taken_0x26790c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26790Cu;
        // 0x267910: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26790c) {
            ctx->pc = 0x267948u;
            goto label_267948;
        }
    }
    ctx->pc = 0x267914u;
    // 0x267914: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x267914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x267918: 0x24c654d8  addiu       $a2, $a2, 0x54D8
    ctx->pc = 0x267918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21720));
    // 0x26791c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26791cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267920: 0xa4c70004  sh          $a3, 0x4($a2)
    ctx->pc = 0x267920u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x267924: 0x24a5b038  addiu       $a1, $a1, -0x4FC8
    ctx->pc = 0x267924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946872));
    // 0x267928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x267928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26792c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x26792cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x267930: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x267930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267934: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267938u;
    SET_GPR_U32(ctx, 31, 0x267940u);
    ctx->pc = 0x26793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267938u;
    // 0x26793c: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267938u, 0x267940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267940u;
label_267940:
    // 0x267940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x267940u;
    {
        const bool branch_taken_0x267940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267940u;
        // 0x267944: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267940) {
            ctx->pc = 0x267954u;
            goto label_267954;
        }
    }
    ctx->pc = 0x267948u;
label_267948:
    // 0x267948: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x267948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26794c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26794cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x267950: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x267950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_267954:
    // 0x267954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x267954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267958: 0x3e00008  jr          $ra
    ctx->pc = 0x267958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267958u;
        // 0x26795c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267960u;
}
