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

// Function: sub_0066FC00
// Address: 0x66fc00 - 0x66fca8
void sub_0066FC00_0x66fc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066FC00_0x66fc00");
#endif

    switch (ctx->pc) {
        case 0x66fc70u: goto label_66fc70;
        case 0x66fc8cu: goto label_66fc8c;
        default: break;
    }

    ctx->pc = 0x66fc00u;

    // 0x66fc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66fc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66fc04: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66fc04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fc08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66fc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66fc0c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66fc0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fc10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66fc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66fc14: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66fc14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66fc18: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66FC18u;
    {
        const bool branch_taken_0x66fc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FC18u;
        // 0x66fc1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fc18) {
            ctx->pc = 0x66FC78u;
            goto label_66fc78;
        }
    }
    ctx->pc = 0x66FC20u;
    // 0x66fc20: 0x3c024741  lui         $v0, 0x4741
    ctx->pc = 0x66fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18241 << 16));
    // 0x66fc24: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66fc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66fc28: 0x3442454c  ori         $v0, $v0, 0x454C
    ctx->pc = 0x66fc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17740);
    // 0x66fc2c: 0x24832f28  addiu       $v1, $a0, 0x2F28
    ctx->pc = 0x66fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12072));
    // 0x66fc30: 0xac822f28  sw          $v0, 0x2F28($a0)
    ctx->pc = 0x66fc30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F28u, _value); } while (0);
    // 0x66fc34: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66fc34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66fc38: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66fc38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F2Cu, _value); } while (0);
    // 0x66fc3c: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66fc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66fc40: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66fc40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66fc44: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66fc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fc48: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66fc4c: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66fc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66fc50: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66fc50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F30u, _value); } while (0);
    // 0x66fc54: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66fc54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66fc58: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66fc58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932F38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F38u, _value); } while (0);
    // 0x66fc5c: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66fc5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F34u, _value); } while (0);
    // 0x66fc60: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66fc60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F3Cu, _value); } while (0);
    // 0x66fc64: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66fc64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66fc68: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x66FC68u;
    SET_GPR_U32(ctx, 31, 0x66FC70u);
    ctx->pc = 0x66FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FC68u;
    // 0x66fc6c: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x66FC68u, 0x66FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FC70u;
label_66fc70:
    // 0x66fc70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x66FC70u;
    {
        const bool branch_taken_0x66fc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FC70u;
        // 0x66fc74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fc70) {
            ctx->pc = 0x66FC94u;
            goto label_66fc94;
        }
    }
    ctx->pc = 0x66FC78u;
label_66fc78:
    // 0x66fc78: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66fc7c: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fc80: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x66fc80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fc84: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x66FC84u;
    SET_GPR_U32(ctx, 31, 0x66FC8Cu);
    ctx->pc = 0x66FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FC84u;
    // 0x66fc88: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x66FC84u, 0x66FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FC8Cu;
label_66fc8c:
    // 0x66fc8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fc90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66fc90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66fc94:
    // 0x66fc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66fc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fc98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66fc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66fc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x66FC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FC9Cu;
        // 0x66fca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FCA4u;
    // 0x66fca4: 0x0  nop
    ctx->pc = 0x66fca4u;
    // NOP
}
