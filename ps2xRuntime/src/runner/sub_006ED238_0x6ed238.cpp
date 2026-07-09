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

// Function: sub_006ED238
// Address: 0x6ed238 - 0x6ed2a8
void sub_006ED238_0x6ed238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ED238_0x6ed238");
#endif

    switch (ctx->pc) {
        case 0x6ed264u: goto label_6ed264;
        case 0x6ed28cu: goto label_6ed28c;
        default: break;
    }

    ctx->pc = 0x6ed238u;

    // 0x6ed238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ed238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ed23c: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6ed23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6ed240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ed240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ed244: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6ed244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6ed248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ed248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed24c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ed24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ed250: 0x3c044c54  lui         $a0, 0x4C54
    ctx->pc = 0x6ed250u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19540 << 16));
    // 0x6ed254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ed254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ed258: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6ed258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6ed25c: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6ED25Cu;
    SET_GPR_U32(ctx, 31, 0x6ED264u);
    ctx->pc = 0x6ED260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED25Cu;
    // 0x6ed260: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6ED25Cu, 0x6ED264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED264u;
label_6ed264:
    // 0x6ed264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ed264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed268: 0x920a156a  lbu         $t2, 0x156A($s0)
    ctx->pc = 0x6ed268u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5482)));
    // 0x6ed26c: 0x8e081560  lw          $t0, 0x1560($s0)
    ctx->pc = 0x6ed26cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5472)));
    // 0x6ed270: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ed270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ed274: 0x8e09155c  lw          $t1, 0x155C($s0)
    ctx->pc = 0x6ed274u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5468)));
    // 0x6ed278: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ed278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed27c: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed27cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed280: 0x24a5f300  addiu       $a1, $a1, -0xD00
    ctx->pc = 0x6ed280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963968));
    // 0x6ed284: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED284u;
    SET_GPR_U32(ctx, 31, 0x6ED28Cu);
    ctx->pc = 0x6ED288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED284u;
    // 0x6ed288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED284u, 0x6ED28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED28Cu;
label_6ed28c:
    // 0x6ed28c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ed28cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed290: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ed290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ed294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ed294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ed298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ed29c: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED29Cu;
        // 0x6ed2a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED2A4u;
    // 0x6ed2a4: 0x0  nop
    ctx->pc = 0x6ed2a4u;
    // NOP
}
