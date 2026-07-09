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

// Function: sub_0027E4D8
// Address: 0x27e4d8 - 0x27e550
void sub_0027E4D8_0x27e4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027E4D8_0x27e4d8");
#endif

    switch (ctx->pc) {
        case 0x27e51cu: goto label_27e51c;
        case 0x27e534u: goto label_27e534;
        case 0x27e53cu: goto label_27e53c;
        default: break;
    }

    ctx->pc = 0x27e4d8u;

    // 0x27e4d8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27e4dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27e4dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27e4e0: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x27e4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x27e4e4: 0x8c435690  lw          $v1, 0x5690($v0)
    ctx->pc = 0x27e4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885690u));
    // 0x27e4e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27e4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27e4ec: 0x24475690  addiu       $a3, $v0, 0x5690
    ctx->pc = 0x27e4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22160));
    // 0x27e4f0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x27E4F0u;
    {
        const bool branch_taken_0x27e4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E4F0u;
        // 0x27e4f4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e4f0) {
            ctx->pc = 0x27E53Cu;
            goto label_27e53c;
        }
    }
    ctx->pc = 0x27E4F8u;
    // 0x27e4f8: 0x8f82f3e8  lw          $v0, -0xC18($gp)
    ctx->pc = 0x27e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964200)));
    // 0x27e4fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27E4FCu;
    {
        const bool branch_taken_0x27e4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E4FCu;
        // 0x27e500: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e4fc) {
            ctx->pc = 0x27E53Cu;
            goto label_27e53c;
        }
    }
    ctx->pc = 0x27E504u;
    // 0x27e504: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x27e504u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x27e508: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e50c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27e50cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e510: 0x24a52090  addiu       $a1, $a1, 0x2090
    ctx->pc = 0x27e510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8336));
    // 0x27e514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E514u;
    SET_GPR_U32(ctx, 31, 0x27E51Cu);
    ctx->pc = 0x27E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E514u;
    // 0x27e518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E514u, 0x27E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E51Cu;
label_27e51c:
    // 0x27e51c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e520: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x27e520u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e528: 0x2786f3ec  addiu       $a2, $gp, -0xC14
    ctx->pc = 0x27e528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964204));
    // 0x27e52c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E52Cu;
    SET_GPR_U32(ctx, 31, 0x27E534u);
    ctx->pc = 0x27E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E52Cu;
    // 0x27e530: 0x24a520b0  addiu       $a1, $a1, 0x20B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E52Cu, 0x27E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E534u;
label_27e534:
    // 0x27e534: 0xc1b7fc0  jal         func_6DFF00
    ctx->pc = 0x27E534u;
    SET_GPR_U32(ctx, 31, 0x27E53Cu);
    ctx->pc = 0x27E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E534u;
    // 0x27e538: 0x8f84f3ec  lw          $a0, -0xC14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF00u, 0x27E534u, 0x27E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E53Cu;
label_27e53c:
    // 0x27e53c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e544: 0x3e00008  jr          $ra
    ctx->pc = 0x27E544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E544u;
        // 0x27e548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E54Cu;
    // 0x27e54c: 0x0  nop
    ctx->pc = 0x27e54cu;
    // NOP
}
