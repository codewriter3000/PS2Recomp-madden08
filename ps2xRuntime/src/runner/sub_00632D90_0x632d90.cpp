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

// Function: sub_00632D90
// Address: 0x632d90 - 0x632de0
void sub_00632D90_0x632d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632D90_0x632d90");
#endif

    ctx->pc = 0x632d90u;

    // 0x632d90: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x632d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x632d94: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x632D94u;
    {
        const bool branch_taken_0x632d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632D94u;
        // 0x632d98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632d94) {
            ctx->pc = 0x632DD4u;
            goto label_632dd4;
        }
    }
    ctx->pc = 0x632D9Cu;
    // 0x632d9c: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x632d9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x632da0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x632DA0u;
    {
        const bool branch_taken_0x632da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632da0) {
            ctx->pc = 0x632DD4u;
            goto label_632dd4;
        }
    }
    ctx->pc = 0x632DA8u;
    // 0x632da8: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x632da8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x632dac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x632DACu;
    {
        const bool branch_taken_0x632dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632dac) {
            ctx->pc = 0x632DD4u;
            goto label_632dd4;
        }
    }
    ctx->pc = 0x632DB4u;
    // 0x632db4: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x632db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x632db8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x632db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x632dbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632dc0: 0x0  nop
    ctx->pc = 0x632dc0u;
    // NOP
    // 0x632dc4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x632dc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632dc8: 0x0  nop
    ctx->pc = 0x632dc8u;
    // NOP
    // 0x632dcc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x632DCCu;
    {
        const bool branch_taken_0x632dcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x632dcc) {
            ctx->pc = 0x632DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632DCCu;
            // 0x632dd0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632DD4u;
            goto label_632dd4;
        }
    }
    ctx->pc = 0x632DD4u;
label_632dd4:
    // 0x632dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x632DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632DD4u;
        // 0x632dd8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632DDCu;
    // 0x632ddc: 0x0  nop
    ctx->pc = 0x632ddcu;
    // NOP
}
