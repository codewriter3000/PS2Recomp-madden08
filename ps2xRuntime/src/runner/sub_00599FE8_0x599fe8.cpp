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

// Function: sub_00599FE8
// Address: 0x599fe8 - 0x59a070
void sub_00599FE8_0x599fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599FE8_0x599fe8");
#endif

    switch (ctx->pc) {
        case 0x59a020u: goto label_59a020;
        case 0x59a060u: goto label_59a060;
        default: break;
    }

    ctx->pc = 0x599fe8u;

    // 0x599fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x599fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x599fec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x599fecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x599ff0: 0x27839758  addiu       $v1, $gp, -0x68A8
    ctx->pc = 0x599ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
    // 0x599ff4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x599ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x599ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599ffc: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x599ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x59a000: 0x3c01bf59  lui         $at, 0xBF59
    ctx->pc = 0x59a000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48985 << 16));
    // 0x59a004: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59a004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59a008: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59a008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59a00c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x59a00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a010: 0x3c01c196  lui         $at, 0xC196
    ctx->pc = 0x59a010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49558 << 16));
    // 0x59a014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59a014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59a018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59a018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a01c: 0x0  nop
    ctx->pc = 0x59a01cu;
    // NOP
label_59a020:
    // 0x59a020: 0x54a40005  bnel        $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59A020u;
    {
        const bool branch_taken_0x59a020 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x59a020) {
            ctx->pc = 0x59A024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A020u;
            // 0x59a024: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A038u;
            goto label_59a038;
        }
    }
    ctx->pc = 0x59A028u;
    // 0x59a028: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x59a028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x59a02c: 0xe44100b4  swc1        $f1, 0xB4($v0)
    ctx->pc = 0x59a02cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
    // 0x59a030: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x59A030u;
    {
        const bool branch_taken_0x59a030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A030u;
        // 0x59a034: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a030) {
            ctx->pc = 0x59A040u;
            goto label_59a040;
        }
    }
    ctx->pc = 0x59A038u;
label_59a038:
    // 0x59a038: 0xe44000b4  swc1        $f0, 0xB4($v0)
    ctx->pc = 0x59a038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
    // 0x59a03c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x59a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_59a040:
    // 0x59a040: 0xac6000b8  sw          $zero, 0xB8($v1)
    ctx->pc = 0x59a040u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 0));
    // 0x59a044: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x59a044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x59a048: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x59a048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x59a04c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x59A04Cu;
    {
        const bool branch_taken_0x59a04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A04Cu;
        // 0x59a050: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a04c) {
            ctx->pc = 0x59A020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59a020;
        }
    }
    ctx->pc = 0x59A054u;
    // 0x59a054: 0xa3849760  sb          $a0, -0x68A0($gp)
    ctx->pc = 0x59a054u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940512), (uint8_t)GPR_U32(ctx, 4));
    // 0x59a058: 0xc11db34  jal         func_476CD0
    ctx->pc = 0x59A058u;
    SET_GPR_U32(ctx, 31, 0x59A060u);
    ctx->pc = 0x59A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A058u;
    // 0x59a05c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476CD0u, 0x59A058u, 0x59A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A060u;
label_59a060:
    // 0x59a060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59a060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59a064: 0x3e00008  jr          $ra
    ctx->pc = 0x59A064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A064u;
        // 0x59a068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A06Cu;
    // 0x59a06c: 0x0  nop
    ctx->pc = 0x59a06cu;
    // NOP
}
