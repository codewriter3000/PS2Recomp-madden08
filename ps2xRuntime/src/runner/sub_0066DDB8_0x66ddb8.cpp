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

// Function: sub_0066DDB8
// Address: 0x66ddb8 - 0x66de68
void sub_0066DDB8_0x66ddb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DDB8_0x66ddb8");
#endif

    switch (ctx->pc) {
        case 0x66de2cu: goto label_66de2c;
        case 0x66de4cu: goto label_66de4c;
        default: break;
    }

    ctx->pc = 0x66ddb8u;

    // 0x66ddb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66ddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66ddbc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66ddbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ddc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66ddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66ddc4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66ddc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ddc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ddc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ddcc: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66ddccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66ddd0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x66DDD0u;
    {
        const bool branch_taken_0x66ddd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DDD0u;
        // 0x66ddd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ddd0) {
            ctx->pc = 0x66DE34u;
            goto label_66de34;
        }
    }
    ctx->pc = 0x66DDD8u;
    // 0x66ddd8: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x66ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
    // 0x66dddc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66dddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66dde0: 0x34424552  ori         $v0, $v0, 0x4552
    ctx->pc = 0x66dde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17746);
    // 0x66dde4: 0x24862f48  addiu       $a2, $a0, 0x2F48
    ctx->pc = 0x66dde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12104));
    // 0x66dde8: 0xac822f48  sw          $v0, 0x2F48($a0)
    ctx->pc = 0x66dde8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F48u, _value); } while (0);
    // 0x66ddec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x66ddecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x66ddf0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x66ddf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932F4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F4Cu, _value); } while (0);
    // 0x66ddf4: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66ddf4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66ddf8: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66ddf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66ddfc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x66ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66de00: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x66de00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66de04: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66de04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66de08: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66de08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66de0c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x66de0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932F50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F50u, _value); } while (0);
    // 0x66de10: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x66de10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66de14: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x66de14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932F58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F58u, _value); } while (0);
    // 0x66de18: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x66de18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F54u, _value); } while (0);
    // 0x66de1c: 0xacc70014  sw          $a3, 0x14($a2)
    ctx->pc = 0x66de1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932F5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F5Cu, _value); } while (0);
    // 0x66de20: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66de20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66de24: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x66DE24u;
    SET_GPR_U32(ctx, 31, 0x66DE2Cu);
    ctx->pc = 0x66DE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DE24u;
    // 0x66de28: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x66DE24u, 0x66DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DE2Cu;
label_66de2c:
    // 0x66de2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x66DE2Cu;
    {
        const bool branch_taken_0x66de2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DE2Cu;
        // 0x66de30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66de2c) {
            ctx->pc = 0x66DE54u;
            goto label_66de54;
        }
    }
    ctx->pc = 0x66DE34u;
label_66de34:
    // 0x66de34: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66de34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66de38: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x66de38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x66de3c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x66de3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66de40: 0x34844552  ori         $a0, $a0, 0x4552
    ctx->pc = 0x66de40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    // 0x66de44: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66DE44u;
    SET_GPR_U32(ctx, 31, 0x66DE4Cu);
    ctx->pc = 0x66DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DE44u;
    // 0x66de48: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66DE44u, 0x66DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DE4Cu;
label_66de4c:
    // 0x66de4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66de4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66de50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66de50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66de54:
    // 0x66de54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66de54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66de58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66de58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66de5c: 0x3e00008  jr          $ra
    ctx->pc = 0x66DE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DE5Cu;
        // 0x66de60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DE64u;
    // 0x66de64: 0x0  nop
    ctx->pc = 0x66de64u;
    // NOP
}
