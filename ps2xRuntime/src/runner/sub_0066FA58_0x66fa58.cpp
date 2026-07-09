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

// Function: sub_0066FA58
// Address: 0x66fa58 - 0x66fb28
void sub_0066FA58_0x66fa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066FA58_0x66fa58");
#endif

    switch (ctx->pc) {
        case 0x66fa84u: goto label_66fa84;
        case 0x66fae0u: goto label_66fae0;
        case 0x66fb00u: goto label_66fb00;
        case 0x66fb08u: goto label_66fb08;
        default: break;
    }

    ctx->pc = 0x66fa58u;

    // 0x66fa58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66fa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66fa5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66fa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66fa60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66fa60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fa64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66fa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66fa68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66fa68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fa6c: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66fa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66fa70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66fa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66fa74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x66fa74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66fa78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66fa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66fa7c: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66FA7Cu;
    SET_GPR_U32(ctx, 31, 0x66FA84u);
    ctx->pc = 0x66FA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FA7Cu;
    // 0x66fa80: 0x24846320  addiu       $a0, $a0, 0x6320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66FA7Cu, 0x66FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FA84u;
label_66fa84:
    // 0x66fa84: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x66fa84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x66fa88: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66FA88u;
    {
        const bool branch_taken_0x66fa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FA88u;
        // 0x66fa8c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fa88) {
            ctx->pc = 0x66FAE8u;
            goto label_66fae8;
        }
    }
    ctx->pc = 0x66FA90u;
    // 0x66fa90: 0x3c024741  lui         $v0, 0x4741
    ctx->pc = 0x66fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18241 << 16));
    // 0x66fa94: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66fa94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66fa98: 0x3442454c  ori         $v0, $v0, 0x454C
    ctx->pc = 0x66fa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17740);
    // 0x66fa9c: 0x24832f08  addiu       $v1, $a0, 0x2F08
    ctx->pc = 0x66fa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12040));
    // 0x66faa0: 0xac822f08  sw          $v0, 0x2F08($a0)
    ctx->pc = 0x66faa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F08u, _value); } while (0);
    // 0x66faa4: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66faa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66faa8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66faa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932F0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F0Cu, _value); } while (0);
    // 0x66faac: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66faacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66fab0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66fab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66fab4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66fab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fab8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x66fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66fabc: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66fabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66fac0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66fac0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F10u, _value); } while (0);
    // 0x66fac4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x66fac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x66fac8: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x66fac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x932F18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F18u, _value); } while (0);
    // 0x66facc: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66faccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932F14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F14u, _value); } while (0);
    // 0x66fad0: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66fad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932F1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F1Cu, _value); } while (0);
    // 0x66fad4: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x66fad4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x66fad8: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x66FAD8u;
    SET_GPR_U32(ctx, 31, 0x66FAE0u);
    ctx->pc = 0x66FADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FAD8u;
    // 0x66fadc: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x66FAD8u, 0x66FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FAE0u;
label_66fae0:
    // 0x66fae0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x66FAE0u;
    {
        const bool branch_taken_0x66fae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FAE0u;
        // 0x66fae4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fae0) {
            ctx->pc = 0x66FB0Cu;
            goto label_66fb0c;
        }
    }
    ctx->pc = 0x66FAE8u;
label_66fae8:
    // 0x66fae8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x66fae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x66faec: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66faecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66faf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x66faf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66faf4: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x66faf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x66faf8: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66FAF8u;
    SET_GPR_U32(ctx, 31, 0x66FB00u);
    ctx->pc = 0x66FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FAF8u;
    // 0x66fafc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66FAF8u, 0x66FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FB00u;
label_66fb00:
    // 0x66fb00: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66FB00u;
    SET_GPR_U32(ctx, 31, 0x66FB08u);
    ctx->pc = 0x66FB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FB00u;
    // 0x66fb04: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66FB00u, 0x66FB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FB08u;
label_66fb08:
    // 0x66fb08: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x66fb08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66fb0c:
    // 0x66fb0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66fb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66fb10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66fb10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66fb14: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66fb14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66fb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66fb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x66FB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FB1Cu;
        // 0x66fb20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FB24u;
    // 0x66fb24: 0x0  nop
    ctx->pc = 0x66fb24u;
    // NOP
}
