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

// Function: sub_0054D138
// Address: 0x54d138 - 0x54d1b0
void sub_0054D138_0x54d138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054D138_0x54d138");
#endif

    switch (ctx->pc) {
        case 0x54d168u: goto label_54d168;
        case 0x54d178u: goto label_54d178;
        default: break;
    }

    ctx->pc = 0x54d138u;

    // 0x54d138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54d13c: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54d140: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54d140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54d144: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54d144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54d148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54d148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54d14c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54d14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54d150: 0x94510008  lhu         $s1, 0x8($v0)
    ctx->pc = 0x54d150u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54d154: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x54D154u;
    {
        const bool branch_taken_0x54d154 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D154u;
        // 0x54d158: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d154) {
            ctx->pc = 0x54D18Cu;
            goto label_54d18c;
        }
    }
    ctx->pc = 0x54D15Cu;
    // 0x54d15c: 0x24120e60  addiu       $s2, $zero, 0xE60
    ctx->pc = 0x54d15cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54d160: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x54d160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54d164: 0x0  nop
    ctx->pc = 0x54d164u;
    // NOP
label_54d168:
    // 0x54d168: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54d168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54d16c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x54d16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54d170: 0xc152d4e  jal         func_54B538
    ctx->pc = 0x54D170u;
    SET_GPR_U32(ctx, 31, 0x54D178u);
    ctx->pc = 0x54D174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D170u;
    // 0x54d174: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B538u, 0x54D170u, 0x54D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D178u;
label_54d178:
    // 0x54d178: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54d178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54d17c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54d17cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54d180: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54d180u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54d184: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54D184u;
    {
        const bool branch_taken_0x54d184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D184u;
        // 0x54d188: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d184) {
            ctx->pc = 0x54D168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54d168;
        }
    }
    ctx->pc = 0x54D18Cu;
label_54d18c:
    // 0x54d18c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54d18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54d190: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54d190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d194: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54d194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54d198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54d198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54d19c: 0x3e00008  jr          $ra
    ctx->pc = 0x54D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D19Cu;
        // 0x54d1a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D1A4u;
    // 0x54d1a4: 0x0  nop
    ctx->pc = 0x54d1a4u;
    // NOP
    // 0x54d1a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x54d1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x54d1ac: 0x0  nop
    ctx->pc = 0x54d1acu;
    // NOP
}
