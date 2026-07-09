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

// Function: FUN_0051c9f0
// Address: 0x51c9f0 - 0x51cab0
void FUN_0051c9f0_0x51c9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c9f0_0x51c9f0");
#endif

    switch (ctx->pc) {
        case 0x51ca48u: goto label_51ca48;
        case 0x51ca6cu: goto label_51ca6c;
        default: break;
    }

    ctx->pc = 0x51c9f0u;

    // 0x51c9f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51c9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51c9f4: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c9f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51c9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51c9fc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51c9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51ca00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51ca00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca04: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51ca04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51ca08: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x51ca08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca0c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51ca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51ca10: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x51ca10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca14: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51ca18: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x51ca18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca1c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x51ca1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x51ca20: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x51ca20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca24: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x51ca24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x51ca28: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x51ca28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca2c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51ca2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51ca30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51ca30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51ca34: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51ca34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51ca38: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x51CA38u;
    {
        const bool branch_taken_0x51ca38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CA38u;
        // 0x51ca3c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ca38) {
            ctx->pc = 0x51CA84u;
            goto label_51ca84;
        }
    }
    ctx->pc = 0x51CA40u;
    // 0x51ca40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51ca40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca44: 0x0  nop
    ctx->pc = 0x51ca44u;
    // NOP
label_51ca48:
    // 0x51ca48: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x51ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x51ca4c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51ca4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51ca50: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x51ca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x51ca54: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x51ca54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca58: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x51ca58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca5c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x51ca5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca60: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x51ca60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca64: 0xc15deaa  jal         func_577AA8
    ctx->pc = 0x51CA64u;
    SET_GPR_U32(ctx, 31, 0x51CA6Cu);
    ctx->pc = 0x51CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CA64u;
    // 0x51ca68: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577AA8u, 0x51CA64u, 0x51CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CA6Cu;
label_51ca6c:
    // 0x51ca6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51ca6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51ca70: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ca74: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51ca74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51ca78: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51ca78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51ca7c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x51CA7Cu;
    {
        const bool branch_taken_0x51ca7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CA7Cu;
        // 0x51ca80: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ca7c) {
            ctx->pc = 0x51CA48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51ca48;
        }
    }
    ctx->pc = 0x51CA84u;
label_51ca84:
    // 0x51ca84: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51ca84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51ca88: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51ca88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51ca8c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51ca8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ca90: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51ca90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51ca94: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51ca94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ca98: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51ca98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ca9c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x51ca9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51caa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51caa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51caa4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x51caa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51caa8: 0x3e00008  jr          $ra
    ctx->pc = 0x51CAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CAA8u;
        // 0x51caac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CAB0u;
}
