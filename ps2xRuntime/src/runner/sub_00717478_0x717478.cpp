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

// Function: sub_00717478
// Address: 0x717478 - 0x7174d8
void sub_00717478_0x717478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717478_0x717478");
#endif

    switch (ctx->pc) {
        case 0x7174c8u: goto label_7174c8;
        default: break;
    }

    ctx->pc = 0x717478u;

    // 0x717478: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x717478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71747c: 0x2482ff75  addiu       $v0, $a0, -0x8B
    ctx->pc = 0x71747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967157));
    // 0x717480: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x717480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x717484: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x717484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x717488: 0xa3a60012  sb          $a2, 0x12($sp)
    ctx->pc = 0x717488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x71748c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x71748cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x717490: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x717490u;
    {
        const bool branch_taken_0x717490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717490u;
        // 0x717494: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717490) {
            ctx->pc = 0x7174C8u;
            goto label_7174c8;
        }
    }
    ctx->pc = 0x717498u;
    // 0x717498: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x717498u;
    {
        const bool branch_taken_0x717498 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x71749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717498u;
        // 0x71749c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717498) {
            ctx->pc = 0x7174BCu;
            goto label_7174bc;
        }
    }
    ctx->pc = 0x7174A0u;
    // 0x7174a0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7174a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7174a4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x7174a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7174a8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7174a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7174ac: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7174acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7174b0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7174b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7174b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7174B4u;
    {
        const bool branch_taken_0x7174b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7174B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7174B4u;
        // 0x7174b8: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7174b4) {
            ctx->pc = 0x7174C0u;
            goto label_7174c0;
        }
    }
    ctx->pc = 0x7174BCu;
label_7174bc:
    // 0x7174bc: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x7174bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_7174c0:
    // 0x7174c0: 0xc1c5ce4  jal         func_717390
    ctx->pc = 0x7174C0u;
    SET_GPR_U32(ctx, 31, 0x7174C8u);
    ctx->pc = 0x7174C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7174C0u;
    // 0x7174c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717390u, 0x7174C0u, 0x7174C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7174C8u;
label_7174c8:
    // 0x7174c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7174c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7174cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7174CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7174D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7174CCu;
        // 0x7174d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7174CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7174D4u;
    // 0x7174d4: 0x0  nop
    ctx->pc = 0x7174d4u;
    // NOP
}
