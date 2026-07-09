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

// Function: sub_007AC208
// Address: 0x7ac208 - 0x7ac258
void sub_007AC208_0x7ac208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC208_0x7ac208");
#endif

    switch (ctx->pc) {
        case 0x7ac240u: goto label_7ac240;
        default: break;
    }

    ctx->pc = 0x7ac208u;

    // 0x7ac208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ac208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ac20c: 0x93821a38  lbu         $v0, 0x1A38($gp)
    ctx->pc = 0x7ac20cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6712)));
    // 0x7ac210: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ac210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ac214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac218: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AC218u;
    {
        const bool branch_taken_0x7ac218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC218u;
        // 0x7ac21c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac218) {
            ctx->pc = 0x7AC22Cu;
            goto label_7ac22c;
        }
    }
    ctx->pc = 0x7AC220u;
    // 0x7ac220: 0x3c10001d  lui         $s0, 0x1D
    ctx->pc = 0x7ac220u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)29 << 16));
    // 0x7ac224: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7AC224u;
    {
        const bool branch_taken_0x7ac224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC224u;
        // 0x7ac228: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac224) {
            ctx->pc = 0x7AC238u;
            goto label_7ac238;
        }
    }
    ctx->pc = 0x7AC22Cu;
label_7ac22c:
    // 0x7ac22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ac22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ac230: 0xe78c1a3c  swc1        $f12, 0x1A3C($gp)
    ctx->pc = 0x7ac230u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 6716), bits); }
    // 0x7ac234: 0xa3821a38  sb          $v0, 0x1A38($gp)
    ctx->pc = 0x7ac234u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6712), (uint8_t)GPR_U32(ctx, 2));
label_7ac238:
    // 0x7ac238: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7AC238u;
    SET_GPR_U32(ctx, 31, 0x7AC240u);
    ctx->pc = 0x7AC23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC238u;
    // 0x7ac23c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7AC238u, 0x7AC240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC240u;
label_7ac240:
    // 0x7ac240: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7ac240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac248: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ac248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac24c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC24Cu;
        // 0x7ac250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC254u;
    // 0x7ac254: 0x0  nop
    ctx->pc = 0x7ac254u;
    // NOP
}
