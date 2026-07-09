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

// Function: sub_0066F550
// Address: 0x66f550 - 0x66f628
void sub_0066F550_0x66f550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F550_0x66f550");
#endif

    switch (ctx->pc) {
        case 0x66f580u: goto label_66f580;
        case 0x66f588u: goto label_66f588;
        case 0x66f5d0u: goto label_66f5d0;
        case 0x66f5e0u: goto label_66f5e0;
        case 0x66f5e8u: goto label_66f5e8;
        case 0x66f5fcu: goto label_66f5fc;
        case 0x66f604u: goto label_66f604;
        default: break;
    }

    ctx->pc = 0x66f550u;

    // 0x66f550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66f550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66f554: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66f554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66f558: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66f558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66f55c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66f55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f560: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66f560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66f564: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66f564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f56c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x66f56cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x66f570: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x66F570u;
    {
        const bool branch_taken_0x66f570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F570u;
        // 0x66f574: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f570) {
            ctx->pc = 0x66F5D8u;
            goto label_66f5d8;
        }
    }
    ctx->pc = 0x66F578u;
    // 0x66f578: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F578u;
    SET_GPR_U32(ctx, 31, 0x66F580u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F578u, 0x66F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F580u;
label_66f580:
    // 0x66f580: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F580u;
    SET_GPR_U32(ctx, 31, 0x66F588u);
    ctx->pc = 0x66F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F580u;
    // 0x66f584: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F580u, 0x66F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F588u;
label_66f588:
    // 0x66f588: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66f588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66f58c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66f58cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66f590: 0xac822ec8  sw          $v0, 0x2EC8($a0)
    ctx->pc = 0x66f590u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932EC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EC8u, _value); } while (0);
    // 0x66f594: 0x24832ec8  addiu       $v1, $a0, 0x2EC8
    ctx->pc = 0x66f594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11976));
    // 0x66f598: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66f598u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932ECCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932ECCu, _value); } while (0);
    // 0x66f59c: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66f59cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66f5a0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66f5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66f5a4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66f5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f5a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x66f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66f5ac: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66f5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66f5b0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66f5b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932ED0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932ED0u, _value); } while (0);
    // 0x66f5b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x66f5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x66f5b8: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x66f5b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x932ED8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932ED8u, _value); } while (0);
    // 0x66f5bc: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66f5bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932ED4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932ED4u, _value); } while (0);
    // 0x66f5c0: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66f5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932EDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932EDCu, _value); } while (0);
    // 0x66f5c4: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x66f5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x66f5c8: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x66F5C8u;
    SET_GPR_U32(ctx, 31, 0x66F5D0u);
    ctx->pc = 0x66F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F5C8u;
    // 0x66f5cc: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x66F5C8u, 0x66F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F5D0u;
label_66f5d0:
    // 0x66f5d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x66F5D0u;
    {
        const bool branch_taken_0x66f5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F5D0u;
        // 0x66f5d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f5d0) {
            ctx->pc = 0x66F60Cu;
            goto label_66f60c;
        }
    }
    ctx->pc = 0x66F5D8u;
label_66f5d8:
    // 0x66f5d8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F5D8u;
    SET_GPR_U32(ctx, 31, 0x66F5E0u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F5D8u, 0x66F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F5E0u;
label_66f5e0:
    // 0x66f5e0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F5E0u;
    SET_GPR_U32(ctx, 31, 0x66F5E8u);
    ctx->pc = 0x66F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F5E0u;
    // 0x66f5e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F5E0u, 0x66F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F5E8u;
label_66f5e8:
    // 0x66f5e8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x66f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x66f5ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66f5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f5f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x66f5f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f5f4: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66F5F4u;
    SET_GPR_U32(ctx, 31, 0x66F5FCu);
    ctx->pc = 0x66F5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F5F4u;
    // 0x66f5f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66F5F4u, 0x66F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F5FCu;
label_66f5fc:
    // 0x66f5fc: 0xc19bd2a  jal         func_66F4A8
    ctx->pc = 0x66F5FCu;
    SET_GPR_U32(ctx, 31, 0x66F604u);
    ctx->pc = 0x66F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F5FCu;
    // 0x66f600: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F4A8u, 0x66F5FCu, 0x66F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F604u;
label_66f604:
    // 0x66f604: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f608: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x66f608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66f60c:
    // 0x66f60c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66f60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f610: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66f610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f614: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66f614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f61c: 0x3e00008  jr          $ra
    ctx->pc = 0x66F61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F61Cu;
        // 0x66f620: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F624u;
    // 0x66f624: 0x0  nop
    ctx->pc = 0x66f624u;
    // NOP
}
