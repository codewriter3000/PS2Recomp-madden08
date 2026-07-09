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

// Function: sub_0064E220
// Address: 0x64e220 - 0x64e280
void sub_0064E220_0x64e220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064E220_0x64e220");
#endif

    switch (ctx->pc) {
        case 0x64e24cu: goto label_64e24c;
        case 0x64e270u: goto label_64e270;
        default: break;
    }

    ctx->pc = 0x64e220u;

    // 0x64e220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64e220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64e224: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x64e224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e228: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x64e228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64e22c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64E22Cu;
    {
        const bool branch_taken_0x64e22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E22Cu;
        // 0x64e230: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e22c) {
            ctx->pc = 0x64E254u;
            goto label_64e254;
        }
    }
    ctx->pc = 0x64E234u;
    // 0x64e234: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64E234u;
    {
        const bool branch_taken_0x64e234 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E234u;
        // 0x64e238: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e234) {
            ctx->pc = 0x64E254u;
            goto label_64e254;
        }
    }
    ctx->pc = 0x64E23Cu;
    // 0x64e23c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64e23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e240: 0x24a57420  addiu       $a1, $a1, 0x7420
    ctx->pc = 0x64e240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29728));
    // 0x64e244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E244u;
    SET_GPR_U32(ctx, 31, 0x64E24Cu);
    ctx->pc = 0x64E248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E244u;
    // 0x64e248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E244u, 0x64E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E24Cu;
label_64e24c:
    // 0x64e24c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x64E24Cu;
    {
        const bool branch_taken_0x64e24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E24Cu;
        // 0x64e250: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e24c) {
            ctx->pc = 0x64E274u;
            goto label_64e274;
        }
    }
    ctx->pc = 0x64E254u;
label_64e254:
    // 0x64e254: 0x388203ff  xori        $v0, $a0, 0x3FF
    ctx->pc = 0x64e254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1023);
    // 0x64e258: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64e258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e25c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64e260: 0xe2300a  movz        $a2, $a3, $v0
    ctx->pc = 0x64e260u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x64e264: 0x24a57470  addiu       $a1, $a1, 0x7470
    ctx->pc = 0x64e264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29808));
    // 0x64e268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E268u;
    SET_GPR_U32(ctx, 31, 0x64E270u);
    ctx->pc = 0x64E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E268u;
    // 0x64e26c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E268u, 0x64E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E270u;
label_64e270:
    // 0x64e270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_64e274:
    // 0x64e274: 0x3e00008  jr          $ra
    ctx->pc = 0x64E274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E274u;
        // 0x64e278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64E27Cu;
    // 0x64e27c: 0x0  nop
    ctx->pc = 0x64e27cu;
    // NOP
}
