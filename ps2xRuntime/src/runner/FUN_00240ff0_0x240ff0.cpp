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

// Function: FUN_00240ff0
// Address: 0x240ff0 - 0x241050
void FUN_00240ff0_0x240ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240ff0_0x240ff0");
#endif

    switch (ctx->pc) {
        case 0x24103cu: goto label_24103c;
        default: break;
    }

    ctx->pc = 0x240ff0u;

    // 0x240ff0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x240ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x240ff4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240ff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240ff8: 0x8c624a60  lw          $v0, 0x4A60($v1)
    ctx->pc = 0x240ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884A60u));
    // 0x240ffc: 0x24644a60  addiu       $a0, $v1, 0x4A60
    ctx->pc = 0x240ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 19040));
    // 0x241000: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x241000u;
    {
        const bool branch_taken_0x241000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241000u;
        // 0x241004: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241000) {
            ctx->pc = 0x241044u;
            goto label_241044;
        }
    }
    ctx->pc = 0x241008u;
    // 0x241008: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x241008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24100c: 0xac604a60  sw          $zero, 0x4A60($v1)
    ctx->pc = 0x24100cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19040), GPR_U32(ctx, 0));
    // 0x241010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x241010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x241014: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x241014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241018: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x241018u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x24101c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24101cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241020: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x241020u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x241024: 0x24a5c928  addiu       $a1, $a1, -0x36D8
    ctx->pc = 0x241024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953256));
    // 0x241028: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x241028u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x24102c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24102cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241030: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241034: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241034u;
    SET_GPR_U32(ctx, 31, 0x24103Cu);
    ctx->pc = 0x241038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241034u;
    // 0x241038: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241034u, 0x24103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24103Cu;
label_24103c:
    // 0x24103c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x24103cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241040: 0xa783e0a8  sh          $v1, -0x1F58($gp)
    ctx->pc = 0x241040u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959272), (uint16_t)GPR_U32(ctx, 3));
label_241044:
    // 0x241044: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241048: 0x3e00008  jr          $ra
    ctx->pc = 0x241048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241048u;
        // 0x24104c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241050u;
}
