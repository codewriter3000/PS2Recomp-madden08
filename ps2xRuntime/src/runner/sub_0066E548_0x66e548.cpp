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

// Function: sub_0066E548
// Address: 0x66e548 - 0x66e5f0
void sub_0066E548_0x66e548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E548_0x66e548");
#endif

    switch (ctx->pc) {
        case 0x66e5b8u: goto label_66e5b8;
        case 0x66e5d4u: goto label_66e5d4;
        default: break;
    }

    ctx->pc = 0x66e548u;

    // 0x66e548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e54c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66e54cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e550: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e554: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66e554u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e55c: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66e55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66e560: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66E560u;
    {
        const bool branch_taken_0x66e560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E560u;
        // 0x66e564: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e560) {
            ctx->pc = 0x66E5C0u;
            goto label_66e5c0;
        }
    }
    ctx->pc = 0x66E568u;
    // 0x66e568: 0x3c024757  lui         $v0, 0x4757
    ctx->pc = 0x66e568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18263 << 16));
    // 0x66e56c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66e570: 0x34425053  ori         $v0, $v0, 0x5053
    ctx->pc = 0x66e570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20563);
    // 0x66e574: 0x24832e68  addiu       $v1, $a0, 0x2E68
    ctx->pc = 0x66e574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11880));
    // 0x66e578: 0xac822e68  sw          $v0, 0x2E68($a0)
    ctx->pc = 0x66e578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E68u, _value); } while (0);
    // 0x66e57c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66e57cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66e580: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66e580u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932E6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E6Cu, _value); } while (0);
    // 0x66e584: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66e584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66e588: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66e588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66e58c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e590: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66e590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66e594: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66e594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66e598: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66e598u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E70u, _value); } while (0);
    // 0x66e59c: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66e59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e5a0: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66e5a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932E78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E78u, _value); } while (0);
    // 0x66e5a4: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66e5a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932E74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E74u, _value); } while (0);
    // 0x66e5a8: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66e5a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932E7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E7Cu, _value); } while (0);
    // 0x66e5ac: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66e5acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66e5b0: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x66E5B0u;
    SET_GPR_U32(ctx, 31, 0x66E5B8u);
    ctx->pc = 0x66E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E5B0u;
    // 0x66e5b4: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x66E5B0u, 0x66E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E5B8u;
label_66e5b8:
    // 0x66e5b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x66E5B8u;
    {
        const bool branch_taken_0x66e5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E5B8u;
        // 0x66e5bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e5b8) {
            ctx->pc = 0x66E5DCu;
            goto label_66e5dc;
        }
    }
    ctx->pc = 0x66E5C0u;
label_66e5c0:
    // 0x66e5c0: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66e5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e5c4: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x66e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x66e5c8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x66e5c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e5cc: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x66E5CCu;
    SET_GPR_U32(ctx, 31, 0x66E5D4u);
    ctx->pc = 0x66E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E5CCu;
    // 0x66e5d0: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x66E5CCu, 0x66E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E5D4u;
label_66e5d4:
    // 0x66e5d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e5d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e5d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66e5dc:
    // 0x66e5dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e5dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e5e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x66E5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E5E4u;
        // 0x66e5e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E5ECu;
    // 0x66e5ec: 0x0  nop
    ctx->pc = 0x66e5ecu;
    // NOP
}
