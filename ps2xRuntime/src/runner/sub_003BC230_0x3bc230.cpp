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

// Function: sub_003BC230
// Address: 0x3bc230 - 0x3bc2a0
void sub_003BC230_0x3bc230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BC230_0x3bc230");
#endif

    switch (ctx->pc) {
        case 0x3bc254u: goto label_3bc254;
        case 0x3bc274u: goto label_3bc274;
        default: break;
    }

    ctx->pc = 0x3bc230u;

    // 0x3bc230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc234: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc238: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc23c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc244: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bc244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc248: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3bc248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3bc24c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3BC24Cu;
    SET_GPR_U32(ctx, 31, 0x3BC254u);
    ctx->pc = 0x3BC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC24Cu;
    // 0x3bc250: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BC24Cu, 0x3BC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC254u;
label_3bc254:
    // 0x3bc254: 0x8c430258  lw          $v1, 0x258($v0)
    ctx->pc = 0x3bc254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 600)));
    // 0x3bc258: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x3bc258u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x3bc25c: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3BC25Cu;
    {
        const bool branch_taken_0x3bc25c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bc25c) {
            ctx->pc = 0x3BC260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC25Cu;
            // 0x3bc260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC288u;
            goto label_3bc288;
        }
    }
    ctx->pc = 0x3BC264u;
    // 0x3bc264: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3bc264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3bc268: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bc268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc26c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3BC26Cu;
    SET_GPR_U32(ctx, 31, 0x3BC274u);
    ctx->pc = 0x3BC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC26Cu;
    // 0x3bc270: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BC26Cu, 0x3BC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC274u;
label_3bc274:
    // 0x3bc274: 0x8c430258  lw          $v1, 0x258($v0)
    ctx->pc = 0x3bc274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 600)));
    // 0x3bc278: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3bc278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bc27c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3bc27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3bc280: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x3bc280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x3bc284: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x3bc284u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_3bc288:
    // 0x3bc288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bc28c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc294: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC294u;
        // 0x3bc298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC29Cu;
    // 0x3bc29c: 0x0  nop
    ctx->pc = 0x3bc29cu;
    // NOP
}
