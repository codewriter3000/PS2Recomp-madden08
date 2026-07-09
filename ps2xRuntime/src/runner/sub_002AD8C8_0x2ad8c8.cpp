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

// Function: sub_002AD8C8
// Address: 0x2ad8c8 - 0x2ad968
void sub_002AD8C8_0x2ad8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD8C8_0x2ad8c8");
#endif

    switch (ctx->pc) {
        case 0x2ad90cu: goto label_2ad90c;
        case 0x2ad914u: goto label_2ad914;
        case 0x2ad934u: goto label_2ad934;
        case 0x2ad948u: goto label_2ad948;
        default: break;
    }

    ctx->pc = 0x2ad8c8u;

    // 0x2ad8c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ad8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2ad8cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ad8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ad8d0: 0x8c422f3c  lw          $v0, 0x2F3C($v0)
    ctx->pc = 0x2ad8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F3Cu));
    // 0x2ad8d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2ad8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2ad8d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2ad8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2ad8dc: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2ad8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2ad8e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2ad8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2ad8e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ad8e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad8e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2ad8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2ad8ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2ad8ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad8f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad8f4: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD8F4u;
    {
        const bool branch_taken_0x2ad8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2AD8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD8F4u;
        // 0x2ad8f8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad8f4) {
            ctx->pc = 0x2AD914u;
            goto label_2ad914;
        }
    }
    ctx->pc = 0x2AD8FCu;
    // 0x2ad8fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2ad8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2ad900: 0xac242f3c  sw          $a0, 0x2F3C($at)
    ctx->pc = 0x2ad900u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F3Cu, _value); } while (0);
    // 0x2ad904: 0xc0ab00a  jal         func_2AC028
    ctx->pc = 0x2AD904u;
    SET_GPR_U32(ctx, 31, 0x2AD90Cu);
    ctx->pc = 0x2AD908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD904u;
    // 0x2ad908: 0x26046208  addiu       $a0, $s0, 0x6208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC028u, 0x2AD904u, 0x2AD90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD90Cu;
label_2ad90c:
    // 0x2ad90c: 0xc0aafdc  jal         func_2ABF70
    ctx->pc = 0x2AD90Cu;
    SET_GPR_U32(ctx, 31, 0x2AD914u);
    ctx->pc = 0x2ABF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABF70u, 0x2AD90Cu, 0x2AD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD914u;
label_2ad914:
    // 0x2ad914: 0x26026208  addiu       $v0, $s0, 0x6208
    ctx->pc = 0x2ad914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25096));
    // 0x2ad918: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad91c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ad91cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad920: 0x24a503b0  addiu       $a1, $a1, 0x3B0
    ctx->pc = 0x2ad920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 944));
    // 0x2ad924: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2ad924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad928: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x2ad928u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x2ad92c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD92Cu;
    SET_GPR_U32(ctx, 31, 0x2AD934u);
    ctx->pc = 0x2AD930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD92Cu;
    // 0x2ad930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD92Cu, 0x2AD934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD934u;
label_2ad934:
    // 0x2ad934: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ad934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad938: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ad938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad93c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2ad93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad940: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2AD940u;
    SET_GPR_U32(ctx, 31, 0x2AD948u);
    ctx->pc = 0x2AD944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD940u;
    // 0x2ad944: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2AD940u, 0x2AD948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD948u;
label_2ad948:
    // 0x2ad948: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ad948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ad94c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ad94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad950: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ad950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad954: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2ad954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad95c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD95Cu;
        // 0x2ad960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD964u;
    // 0x2ad964: 0x0  nop
    ctx->pc = 0x2ad964u;
    // NOP
}
