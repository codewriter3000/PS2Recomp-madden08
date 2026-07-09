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

// Function: sub_00670018
// Address: 0x670018 - 0x6700c8
void sub_00670018_0x670018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670018_0x670018");
#endif

    switch (ctx->pc) {
        case 0x67008cu: goto label_67008c;
        case 0x6700acu: goto label_6700ac;
        default: break;
    }

    ctx->pc = 0x670018u;

    // 0x670018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67001c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x67001cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670020: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x670024: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x670024u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67002c: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x67002cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x670030: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x670030u;
    {
        const bool branch_taken_0x670030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x670034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670030u;
        // 0x670034: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670030) {
            ctx->pc = 0x670094u;
            goto label_670094;
        }
    }
    ctx->pc = 0x670038u;
    // 0x670038: 0x3c024948  lui         $v0, 0x4948
    ctx->pc = 0x670038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18760 << 16));
    // 0x67003c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x67003cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x670040: 0x34425845  ori         $v0, $v0, 0x5845
    ctx->pc = 0x670040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22597);
    // 0x670044: 0x24862f68  addiu       $a2, $a0, 0x2F68
    ctx->pc = 0x670044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12136));
    // 0x670048: 0xac822f68  sw          $v0, 0x2F68($a0)
    ctx->pc = 0x670048u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F68u, _value); } while (0);
    // 0x67004c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x67004cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x670050: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x670050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932F6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F6Cu, _value); } while (0);
    // 0x670054: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x670054u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x670058: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x670058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x67005c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x67005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670060: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x670060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x670064: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x670064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x670068: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x670068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x67006c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x67006cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932F70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F70u, _value); } while (0);
    // 0x670070: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x670070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x670074: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x670074u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932F78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F78u, _value); } while (0);
    // 0x670078: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x670078u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932F74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F74u, _value); } while (0);
    // 0x67007c: 0xacc70014  sw          $a3, 0x14($a2)
    ctx->pc = 0x67007cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932F7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932F7Cu, _value); } while (0);
    // 0x670080: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x670080u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x670084: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x670084u;
    SET_GPR_U32(ctx, 31, 0x67008Cu);
    ctx->pc = 0x670088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670084u;
    // 0x670088: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x670084u, 0x67008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67008Cu;
label_67008c:
    // 0x67008c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x67008Cu;
    {
        const bool branch_taken_0x67008c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x670090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67008Cu;
        // 0x670090: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67008c) {
            ctx->pc = 0x6700B4u;
            goto label_6700b4;
        }
    }
    ctx->pc = 0x670094u;
label_670094:
    // 0x670094: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x670094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x670098: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x670098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x67009c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x67009cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6700a0: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x6700a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x6700a4: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x6700A4u;
    SET_GPR_U32(ctx, 31, 0x6700ACu);
    ctx->pc = 0x6700A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6700A4u;
    // 0x6700a8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x6700A4u, 0x6700ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6700ACu;
label_6700ac:
    // 0x6700ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6700acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6700b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6700b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6700b4:
    // 0x6700b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6700b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6700b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6700b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6700bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6700BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6700C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6700BCu;
        // 0x6700c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6700BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6700C4u;
    // 0x6700c4: 0x0  nop
    ctx->pc = 0x6700c4u;
    // NOP
}
