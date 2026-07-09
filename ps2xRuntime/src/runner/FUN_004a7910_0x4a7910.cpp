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

// Function: FUN_004a7910
// Address: 0x4a7910 - 0x4a7990
void FUN_004a7910_0x4a7910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7910_0x4a7910");
#endif

    switch (ctx->pc) {
        case 0x4a7928u: goto label_4a7928;
        case 0x4a7930u: goto label_4a7930;
        case 0x4a7954u: goto label_4a7954;
        case 0x4a7964u: goto label_4a7964;
        case 0x4a796cu: goto label_4a796c;
        default: break;
    }

    ctx->pc = 0x4a7910u;

    // 0x4a7910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a7910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a7914: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a7914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a7918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a7918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a791c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a791cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a7920: 0xc147480  jal         func_51D200
    ctx->pc = 0x4A7920u;
    SET_GPR_U32(ctx, 31, 0x4A7928u);
    ctx->pc = 0x4A7924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7920u;
    // 0x4a7924: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4A7920u, 0x4A7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7928u;
label_4a7928:
    // 0x4a7928: 0xc129d64  jal         func_4A7590
    ctx->pc = 0x4A7928u;
    SET_GPR_U32(ctx, 31, 0x4A7930u);
    ctx->pc = 0x4A792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7928u;
    // 0x4a792c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7590u, 0x4A7928u, 0x4A7930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7930u;
label_4a7930:
    // 0x4a7930: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A7930u;
    {
        const bool branch_taken_0x4a7930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7930u;
        // 0x4a7934: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7930) {
            ctx->pc = 0x4A794Cu;
            goto label_4a794c;
        }
    }
    ctx->pc = 0x4A7938u;
    // 0x4a7938: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4a7938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a793c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a793cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7940: 0x0  nop
    ctx->pc = 0x4a7940u;
    // NOP
    // 0x4a7944: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4A7944u;
    {
        const bool branch_taken_0x4a7944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a7944) {
            ctx->pc = 0x4A7948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A7944u;
            // 0x4a7948: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A794Cu;
            goto label_4a794c;
        }
    }
    ctx->pc = 0x4A794Cu;
label_4a794c:
    // 0x4a794c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4A794Cu;
    SET_GPR_U32(ctx, 31, 0x4A7954u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4A794Cu, 0x4A7954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7954u;
label_4a7954:
    // 0x4a7954: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A7954u;
    {
        const bool branch_taken_0x4a7954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7954u;
        // 0x4a7958: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7954) {
            ctx->pc = 0x4A797Cu;
            goto label_4a797c;
        }
    }
    ctx->pc = 0x4A795Cu;
    // 0x4a795c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A795Cu;
    SET_GPR_U32(ctx, 31, 0x4A7964u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A795Cu, 0x4A7964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7964u;
label_4a7964:
    // 0x4a7964: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4A7964u;
    SET_GPR_U32(ctx, 31, 0x4A796Cu);
    ctx->pc = 0x4A7968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7964u;
    // 0x4a7968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4A7964u, 0x4A796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A796Cu;
label_4a796c:
    // 0x4a796c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4a796cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4a7970: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a7970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a7974: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x4a7974u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4a7978: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a7978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a797c:
    // 0x4a797c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a797cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a7980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7988: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7988u;
        // 0x4a798c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7990u;
}
