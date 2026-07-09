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

// Function: sub_005A70E0
// Address: 0x5a70e0 - 0x5a7160
void sub_005A70E0_0x5a70e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A70E0_0x5a70e0");
#endif

    switch (ctx->pc) {
        case 0x5a7118u: goto label_5a7118;
        case 0x5a7120u: goto label_5a7120;
        case 0x5a713cu: goto label_5a713c;
        default: break;
    }

    ctx->pc = 0x5a70e0u;

    // 0x5a70e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a70e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a70e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a70e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a70e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a70e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a70ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a70ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a70f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a70f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a70f4: 0x312400ff  andi        $a0, $t1, 0xFF
    ctx->pc = 0x5a70f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5a70f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a70f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a70fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5a70fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7100: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a7100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a7104: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5a7104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a7108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a710c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5a710cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7110: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5A7110u;
    SET_GPR_U32(ctx, 31, 0x5A7118u);
    ctx->pc = 0x5A7114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7110u;
    // 0x5a7114: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5A7110u, 0x5A7118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7118u;
label_5a7118:
    // 0x5a7118: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5A7118u;
    SET_GPR_U32(ctx, 31, 0x5A7120u);
    ctx->pc = 0x5A711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7118u;
    // 0x5a711c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5A7118u, 0x5A7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7120u;
label_5a7120:
    // 0x5a7120: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a7120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7124: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a7124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7128: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a7128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a712c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a712cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7130: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5a7130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7134: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x5A7134u;
    SET_GPR_U32(ctx, 31, 0x5A713Cu);
    ctx->pc = 0x5A7138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7134u;
    // 0x5a7138: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x5A7134u, 0x5A713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A713Cu;
label_5a713c:
    // 0x5a713c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a713cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a7140: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a7140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a7144: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a7144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a7148: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a7148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a714c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a714cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a7150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a7150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7154: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7154u;
        // 0x5a7158: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A715Cu;
    // 0x5a715c: 0x0  nop
    ctx->pc = 0x5a715cu;
    // NOP
}
