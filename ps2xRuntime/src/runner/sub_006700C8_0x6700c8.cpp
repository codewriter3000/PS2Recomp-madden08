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

// Function: sub_006700C8
// Address: 0x6700c8 - 0x670170
void sub_006700C8_0x6700c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006700C8_0x6700c8");
#endif

    switch (ctx->pc) {
        case 0x670138u: goto label_670138;
        case 0x670154u: goto label_670154;
        default: break;
    }

    ctx->pc = 0x6700c8u;

    // 0x6700c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6700c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6700cc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6700ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6700d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6700d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6700d4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6700d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6700d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6700d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6700dc: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x6700dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6700e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6700E0u;
    {
        const bool branch_taken_0x6700e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6700E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6700E0u;
        // 0x6700e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6700e0) {
            ctx->pc = 0x670140u;
            goto label_670140;
        }
    }
    ctx->pc = 0x6700E8u;
    // 0x6700e8: 0x3c024948  lui         $v0, 0x4948
    ctx->pc = 0x6700e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18760 << 16));
    // 0x6700ec: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6700ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6700f0: 0x34425845  ori         $v0, $v0, 0x5845
    ctx->pc = 0x6700f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22597);
    // 0x6700f4: 0x24832f88  addiu       $v1, $a0, 0x2F88
    ctx->pc = 0x6700f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12168));
    // 0x6700f8: 0xac822f88  sw          $v0, 0x2F88($a0)
    ctx->pc = 0x6700f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F88u, _value); } while (0);
    // 0x6700fc: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x6700fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x670100: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x670100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932F8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F8Cu, _value); } while (0);
    // 0x670104: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x670104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x670108: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x670108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x67010c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x67010cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670110: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x670110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x670114: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x670114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x670118: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x670118u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F90u, _value); } while (0);
    // 0x67011c: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x67011cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x670120: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x670120u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932F98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F98u, _value); } while (0);
    // 0x670124: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x670124u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932F94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F94u, _value); } while (0);
    // 0x670128: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x670128u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932F9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F9Cu, _value); } while (0);
    // 0x67012c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x67012cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x670130: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x670130u;
    SET_GPR_U32(ctx, 31, 0x670138u);
    ctx->pc = 0x670134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670130u;
    // 0x670134: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x670130u, 0x670138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670138u;
label_670138:
    // 0x670138: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x670138u;
    {
        const bool branch_taken_0x670138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670138u;
        // 0x67013c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670138) {
            ctx->pc = 0x67015Cu;
            goto label_67015c;
        }
    }
    ctx->pc = 0x670140u;
label_670140:
    // 0x670140: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x670140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x670144: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x670144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x670148: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x670148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67014c: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x67014Cu;
    SET_GPR_U32(ctx, 31, 0x670154u);
    ctx->pc = 0x670150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67014Cu;
    // 0x670150: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x67014Cu, 0x670154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670154u;
label_670154:
    // 0x670154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670158: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x670158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67015c:
    // 0x67015c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67015cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x670160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670164: 0x3e00008  jr          $ra
    ctx->pc = 0x670164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670164u;
        // 0x670168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67016Cu;
    // 0x67016c: 0x0  nop
    ctx->pc = 0x67016cu;
    // NOP
}
