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

// Function: sub_0066DE68
// Address: 0x66de68 - 0x66df10
void sub_0066DE68_0x66de68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DE68_0x66de68");
#endif

    switch (ctx->pc) {
        case 0x66ded8u: goto label_66ded8;
        case 0x66def4u: goto label_66def4;
        default: break;
    }

    ctx->pc = 0x66de68u;

    // 0x66de68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66de68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66de6c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66de6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66de70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66de70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66de74: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66de74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66de78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66de78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66de7c: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66de7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66de80: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66DE80u;
    {
        const bool branch_taken_0x66de80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DE80u;
        // 0x66de84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66de80) {
            ctx->pc = 0x66DEE0u;
            goto label_66dee0;
        }
    }
    ctx->pc = 0x66DE88u;
    // 0x66de88: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x66de88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
    // 0x66de8c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66de8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66de90: 0x34424552  ori         $v0, $v0, 0x4552
    ctx->pc = 0x66de90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17746);
    // 0x66de94: 0x24832f48  addiu       $v1, $a0, 0x2F48
    ctx->pc = 0x66de94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12104));
    // 0x66de98: 0xac822f48  sw          $v0, 0x2F48($a0)
    ctx->pc = 0x66de98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F48u, _value); } while (0);
    // 0x66de9c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66de9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66dea0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66dea0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932F4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F4Cu, _value); } while (0);
    // 0x66dea4: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66dea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66dea8: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66dea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66deac: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66deacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66deb0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66deb4: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66deb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66deb8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66deb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F50u, _value); } while (0);
    // 0x66debc: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66debcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66dec0: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66dec0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932F58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F58u, _value); } while (0);
    // 0x66dec4: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66dec4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F54u, _value); } while (0);
    // 0x66dec8: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66dec8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932F5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F5Cu, _value); } while (0);
    // 0x66decc: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66deccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66ded0: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x66DED0u;
    SET_GPR_U32(ctx, 31, 0x66DED8u);
    ctx->pc = 0x66DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DED0u;
    // 0x66ded4: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x66DED0u, 0x66DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DED8u;
label_66ded8:
    // 0x66ded8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x66DED8u;
    {
        const bool branch_taken_0x66ded8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DED8u;
        // 0x66dedc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ded8) {
            ctx->pc = 0x66DEFCu;
            goto label_66defc;
        }
    }
    ctx->pc = 0x66DEE0u;
label_66dee0:
    // 0x66dee0: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66dee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66dee4: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x66dee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x66dee8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x66dee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66deec: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x66DEECu;
    SET_GPR_U32(ctx, 31, 0x66DEF4u);
    ctx->pc = 0x66DEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DEECu;
    // 0x66def0: 0x34844552  ori         $a0, $a0, 0x4552 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x66DEECu, 0x66DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DEF4u;
label_66def4:
    // 0x66def4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66def4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66def8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66def8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66defc:
    // 0x66defc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66defcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66df00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66df00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66df04: 0x3e00008  jr          $ra
    ctx->pc = 0x66DF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DF04u;
        // 0x66df08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DF0Cu;
    // 0x66df0c: 0x0  nop
    ctx->pc = 0x66df0cu;
    // NOP
}
