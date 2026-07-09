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

// Function: FUN_0066e1f8
// Address: 0x66e1f8 - 0x66e2a0
void FUN_0066e1f8_0x66e1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e1f8_0x66e1f8");
#endif

    switch (ctx->pc) {
        case 0x66e268u: goto label_66e268;
        case 0x66e288u: goto label_66e288;
        default: break;
    }

    ctx->pc = 0x66e1f8u;

    // 0x66e1f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e1fc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66e1fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e200: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e204: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66e204u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e20c: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66e20cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66e210: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66E210u;
    {
        const bool branch_taken_0x66e210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E210u;
        // 0x66e214: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e210) {
            ctx->pc = 0x66E270u;
            goto label_66e270;
        }
    }
    ctx->pc = 0x66E218u;
    // 0x66e218: 0x3c025454  lui         $v0, 0x5454
    ctx->pc = 0x66e218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21588 << 16));
    // 0x66e21c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66e220: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x66e220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x66e224: 0x24832e08  addiu       $v1, $a0, 0x2E08
    ctx->pc = 0x66e224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11784));
    // 0x66e228: 0xac822e08  sw          $v0, 0x2E08($a0)
    ctx->pc = 0x66e228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E08u, _value); } while (0);
    // 0x66e22c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66e22cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66e230: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66e230u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932E0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E0Cu, _value); } while (0);
    // 0x66e234: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66e234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66e238: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66e238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66e23c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66e23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e240: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66e240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66e244: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66e244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66e248: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66e248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E10u, _value); } while (0);
    // 0x66e24c: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66e24cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e250: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66e250u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932E18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E18u, _value); } while (0);
    // 0x66e254: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66e254u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932E14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E14u, _value); } while (0);
    // 0x66e258: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66e258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932E1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E1Cu, _value); } while (0);
    // 0x66e25c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66e25cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66e260: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x66E260u;
    SET_GPR_U32(ctx, 31, 0x66E268u);
    ctx->pc = 0x66E264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E260u;
    // 0x66e264: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x66E260u, 0x66E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E268u;
label_66e268:
    // 0x66e268: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x66E268u;
    {
        const bool branch_taken_0x66e268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E268u;
        // 0x66e26c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e268) {
            ctx->pc = 0x66E290u;
            goto label_66e290;
        }
    }
    ctx->pc = 0x66E270u;
label_66e270:
    // 0x66e270: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66e270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e274: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x66e274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x66e278: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x66e278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e27c: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x66e27cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x66e280: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66E280u;
    SET_GPR_U32(ctx, 31, 0x66E288u);
    ctx->pc = 0x66E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E280u;
    // 0x66e284: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66E280u, 0x66E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E288u;
label_66e288:
    // 0x66e288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e28c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e28cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66e290:
    // 0x66e290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e294: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e298: 0x3e00008  jr          $ra
    ctx->pc = 0x66E298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E298u;
        // 0x66e29c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E2A0u;
}
