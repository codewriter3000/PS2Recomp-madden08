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

// Function: sub_00665510
// Address: 0x665510 - 0x665570
void sub_00665510_0x665510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00665510_0x665510");
#endif

    switch (ctx->pc) {
        case 0x665530u: goto label_665530;
        case 0x665554u: goto label_665554;
        default: break;
    }

    ctx->pc = 0x665510u;

    // 0x665510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x665510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x665514: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x665514u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x665518: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x665518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66551c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66551cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x665520: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x665520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x665524: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x665524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x665528: 0xc19939a  jal         func_664E68
    ctx->pc = 0x665528u;
    SET_GPR_U32(ctx, 31, 0x665530u);
    ctx->pc = 0x66552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665528u;
    // 0x66552c: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x665528u, 0x665530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665530u;
label_665530:
    // 0x665530: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x665530u;
    {
        const bool branch_taken_0x665530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x665534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665530u;
        // 0x665534: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x665530) {
            ctx->pc = 0x66555Cu;
            goto label_66555c;
        }
    }
    ctx->pc = 0x665538u;
    // 0x665538: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x665538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x66553c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x66553cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x665540: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x665540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x665544: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x665544u;
    {
        const bool branch_taken_0x665544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x665548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665544u;
        // 0x665548: 0x93a40001  lbu         $a0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665544) {
            ctx->pc = 0x66555Cu;
            goto label_66555c;
        }
    }
    ctx->pc = 0x66554Cu;
    // 0x66554c: 0xc198d92  jal         func_663648
    ctx->pc = 0x66554Cu;
    SET_GPR_U32(ctx, 31, 0x665554u);
    ctx->pc = 0x665550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66554Cu;
    // 0x665550: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663648u, 0x66554Cu, 0x665554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665554u;
label_665554:
    // 0x665554: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x665554u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x665558: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x665558u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_66555c:
    // 0x66555c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66555cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x665560: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x665560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x665564: 0x3e00008  jr          $ra
    ctx->pc = 0x665564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665564u;
        // 0x665568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66556Cu;
    // 0x66556c: 0x0  nop
    ctx->pc = 0x66556cu;
    // NOP
}
