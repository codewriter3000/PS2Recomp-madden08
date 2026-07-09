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

// Function: sub_006D0248
// Address: 0x6d0248 - 0x6d02c0
void sub_006D0248_0x6d0248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0248_0x6d0248");
#endif

    switch (ctx->pc) {
        case 0x6d026cu: goto label_6d026c;
        case 0x6d0280u: goto label_6d0280;
        case 0x6d0294u: goto label_6d0294;
        case 0x6d029cu: goto label_6d029c;
        default: break;
    }

    ctx->pc = 0x6d0248u;

    // 0x6d0248: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d0248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d024c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d0250: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d0250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d0254: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d0254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0258: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d0258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d025c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d025cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d0260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d0264: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6D0264u;
    SET_GPR_U32(ctx, 31, 0x6D026Cu);
    ctx->pc = 0x6D0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0264u;
    // 0x6d0268: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6D0264u, 0x6D026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D026Cu;
label_6d026c:
    // 0x6d026c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6d026cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d0270: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D0270u;
    {
        const bool branch_taken_0x6d0270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0270) {
            ctx->pc = 0x6D0274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0270u;
            // 0x6d0274: 0x8f84bfc4  lw          $a0, -0x403C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0288u;
            goto label_6d0288;
        }
    }
    ctx->pc = 0x6D0278u;
    // 0x6d0278: 0xc194700  jal         func_651C00
    ctx->pc = 0x6D0278u;
    SET_GPR_U32(ctx, 31, 0x6D0280u);
    ctx->pc = 0x6D027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0278u;
    // 0x6d027c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6D0278u, 0x6D0280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0280u;
label_6d0280:
    // 0x6d0280: 0xaf82bfc4  sw          $v0, -0x403C($gp)
    ctx->pc = 0x6d0280u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950852), GPR_U32(ctx, 2));
    // 0x6d0284: 0x8f84bfc4  lw          $a0, -0x403C($gp)
    ctx->pc = 0x6d0284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
label_6d0288:
    // 0x6d0288: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d0288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d028c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6D028Cu;
    SET_GPR_U32(ctx, 31, 0x6D0294u);
    ctx->pc = 0x6D0290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D028Cu;
    // 0x6d0290: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6D028Cu, 0x6D0294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0294u;
label_6d0294:
    // 0x6d0294: 0xc104fa0  jal         func_413E80
    ctx->pc = 0x6D0294u;
    SET_GPR_U32(ctx, 31, 0x6D029Cu);
    ctx->pc = 0x6D0298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0294u;
    // 0x6d0298: 0x8f84bfc4  lw          $a0, -0x403C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413E80u, 0x6D0294u, 0x6D029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D029Cu;
label_6d029c:
    // 0x6d029c: 0xaf82bfcc  sw          $v0, -0x4034($gp)
    ctx->pc = 0x6d029cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950860), GPR_U32(ctx, 2));
    // 0x6d02a0: 0x8f82bfc4  lw          $v0, -0x403C($gp)
    ctx->pc = 0x6d02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
    // 0x6d02a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d02a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d02a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d02a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d02ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d02acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d02b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d02b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d02b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D02B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D02B4u;
        // 0x6d02b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D02B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D02BCu;
    // 0x6d02bc: 0x0  nop
    ctx->pc = 0x6d02bcu;
    // NOP
}
