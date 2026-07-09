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

// Function: sub_002198E8
// Address: 0x2198e8 - 0x2199a0
void sub_002198E8_0x2198e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002198E8_0x2198e8");
#endif

    switch (ctx->pc) {
        case 0x21995cu: goto label_21995c;
        case 0x21997cu: goto label_21997c;
        case 0x219988u: goto label_219988;
        default: break;
    }

    ctx->pc = 0x2198e8u;

    // 0x2198e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2198e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2198ec: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2198ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2198f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2198f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2198f4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2198f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2198f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2198f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2198fc: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x2198fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x219900: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x219900u;
    {
        const bool branch_taken_0x219900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x219904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219900u;
        // 0x219904: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219900) {
            ctx->pc = 0x219964u;
            goto label_219964;
        }
    }
    ctx->pc = 0x219908u;
    // 0x219908: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x219908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x21990c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x21990cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x219910: 0x34424f52  ori         $v0, $v0, 0x4F52
    ctx->pc = 0x219910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20306);
    // 0x219914: 0x24860340  addiu       $a2, $a0, 0x340
    ctx->pc = 0x219914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 832));
    // 0x219918: 0xac820340  sw          $v0, 0x340($a0)
    ctx->pc = 0x219918u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x940340u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940340u, _value); } while (0);
    // 0x21991c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21991cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219920: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x219920u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x940344u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940344u, _value); } while (0);
    // 0x219924: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x219924u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x219928: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x219928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x21992c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x21992cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219930: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x219930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x219934: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x219934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x219938: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x219938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x21993c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x21993cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x940348u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940348u, _value); } while (0);
    // 0x219940: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x219940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x219944: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x219944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x940350u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940350u, _value); } while (0);
    // 0x219948: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x219948u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x94034Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94034Cu, _value); } while (0);
    // 0x21994c: 0xacc70014  sw          $a3, 0x14($a2)
    ctx->pc = 0x21994cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x940354u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940354u, _value); } while (0);
    // 0x219950: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x219950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x219954: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x219954u;
    SET_GPR_U32(ctx, 31, 0x21995Cu);
    ctx->pc = 0x219958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219954u;
    // 0x219958: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x219954u, 0x21995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21995Cu;
label_21995c:
    // 0x21995c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21995Cu;
    {
        const bool branch_taken_0x21995c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21995Cu;
        // 0x219960: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21995c) {
            ctx->pc = 0x21998Cu;
            goto label_21998c;
        }
    }
    ctx->pc = 0x219964u;
label_219964:
    // 0x219964: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x219964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x219968: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x219968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x21996c: 0x34844f52  ori         $a0, $a0, 0x4F52
    ctx->pc = 0x21996cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    // 0x219970: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x219970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219974: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x219974u;
    SET_GPR_U32(ctx, 31, 0x21997Cu);
    ctx->pc = 0x219978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219974u;
    // 0x219978: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x219974u, 0x21997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21997Cu;
label_21997c:
    // 0x21997c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21997cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219980: 0xc08662c  jal         func_2198B0
    ctx->pc = 0x219980u;
    SET_GPR_U32(ctx, 31, 0x219988u);
    ctx->pc = 0x219984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219980u;
    // 0x219984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2198B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2198B0u, 0x219980u, 0x219988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219988u;
label_219988:
    // 0x219988: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21998c:
    // 0x21998c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21998cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219990: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219994: 0x3e00008  jr          $ra
    ctx->pc = 0x219994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219994u;
        // 0x219998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21999Cu;
    // 0x21999c: 0x0  nop
    ctx->pc = 0x21999cu;
    // NOP
}
