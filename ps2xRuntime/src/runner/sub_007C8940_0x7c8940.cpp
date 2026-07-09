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

// Function: sub_007C8940
// Address: 0x7c8940 - 0x7c89d8
void sub_007C8940_0x7c8940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8940_0x7c8940");
#endif

    switch (ctx->pc) {
        case 0x7c8978u: goto label_7c8978;
        case 0x7c8980u: goto label_7c8980;
        case 0x7c898cu: goto label_7c898c;
        case 0x7c8998u: goto label_7c8998;
        default: break;
    }

    ctx->pc = 0x7c8940u;

    // 0x7c8940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c8940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c8944: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8948: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7c8948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7c894c: 0x24438718  addiu       $v1, $v0, -0x78E8
    ctx->pc = 0x7c894cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8950: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c8950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8954: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7c8954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7c8958: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7c8958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7c895c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c895cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8960: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7c8960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7c8964: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7c8964u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c896c: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c896cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8970: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7c8970u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8974: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c8974u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
label_7c8978:
    // 0x7c8978: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8978u;
    SET_GPR_U32(ctx, 31, 0x7C8980u);
    ctx->pc = 0x7C897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8978u;
    // 0x7c897c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8978u, 0x7C8980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8980u;
label_7c8980:
    // 0x7c8980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8984: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8984u;
    SET_GPR_U32(ctx, 31, 0x7C898Cu);
    ctx->pc = 0x7C8988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8984u;
    // 0x7c8988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8984u, 0x7C898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C898Cu;
label_7c898c:
    // 0x7c898c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c898cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8990: 0xc209e60  jal         func_827980
    ctx->pc = 0x7C8990u;
    SET_GPR_U32(ctx, 31, 0x7C8998u);
    ctx->pc = 0x7C8994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8990u;
    // 0x7c8994: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827980u, 0x7C8990u, 0x7C8998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8998u;
label_7c8998:
    // 0x7c8998: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c899c: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c899cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c89a0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C89A0u;
    {
        const bool branch_taken_0x7c89a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C89A0u;
        // 0x7c89a4: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c89a0) {
            ctx->pc = 0x7C89B4u;
            goto label_7c89b4;
        }
    }
    ctx->pc = 0x7C89A8u;
    // 0x7c89a8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c89a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c89ac: 0x1653fff2  bne         $s2, $s3, . + 4 + (-0xE << 2)
    ctx->pc = 0x7C89ACu;
    {
        const bool branch_taken_0x7c89ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x7c89ac) {
            ctx->pc = 0x7C8978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8978;
        }
    }
    ctx->pc = 0x7C89B4u;
label_7c89b4:
    // 0x7c89b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c89b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c89b8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c89b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c89bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7c89bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c89c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7c89c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c89c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7c89c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c89c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c89c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c89cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C89CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C89CCu;
        // 0x7c89d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C89CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C89D4u;
    // 0x7c89d4: 0x0  nop
    ctx->pc = 0x7c89d4u;
    // NOP
}
