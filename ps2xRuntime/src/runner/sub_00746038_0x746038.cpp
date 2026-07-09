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

// Function: sub_00746038
// Address: 0x746038 - 0x7460e8
void sub_00746038_0x746038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746038_0x746038");
#endif

    switch (ctx->pc) {
        case 0x746038u: goto label_746038;
        case 0x74603cu: goto label_74603c;
        case 0x746040u: goto label_746040;
        case 0x746044u: goto label_746044;
        case 0x746048u: goto label_746048;
        case 0x74604cu: goto label_74604c;
        case 0x746050u: goto label_746050;
        case 0x746054u: goto label_746054;
        case 0x746058u: goto label_746058;
        case 0x74605cu: goto label_74605c;
        case 0x746060u: goto label_746060;
        case 0x746064u: goto label_746064;
        case 0x746068u: goto label_746068;
        case 0x74606cu: goto label_74606c;
        case 0x746070u: goto label_746070;
        case 0x746074u: goto label_746074;
        case 0x746078u: goto label_746078;
        case 0x74607cu: goto label_74607c;
        case 0x746080u: goto label_746080;
        case 0x746084u: goto label_746084;
        case 0x746088u: goto label_746088;
        case 0x74608cu: goto label_74608c;
        case 0x746090u: goto label_746090;
        case 0x746094u: goto label_746094;
        case 0x746098u: goto label_746098;
        case 0x74609cu: goto label_74609c;
        case 0x7460a0u: goto label_7460a0;
        case 0x7460a4u: goto label_7460a4;
        case 0x7460a8u: goto label_7460a8;
        case 0x7460acu: goto label_7460ac;
        case 0x7460b0u: goto label_7460b0;
        case 0x7460b4u: goto label_7460b4;
        case 0x7460b8u: goto label_7460b8;
        case 0x7460bcu: goto label_7460bc;
        case 0x7460c0u: goto label_7460c0;
        case 0x7460c4u: goto label_7460c4;
        case 0x7460c8u: goto label_7460c8;
        case 0x7460ccu: goto label_7460cc;
        case 0x7460d0u: goto label_7460d0;
        case 0x7460d4u: goto label_7460d4;
        case 0x7460d8u: goto label_7460d8;
        case 0x7460dcu: goto label_7460dc;
        case 0x7460e0u: goto label_7460e0;
        case 0x7460e4u: goto label_7460e4;
        default: break;
    }

    ctx->pc = 0x746038u;

label_746038:
    // 0x746038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x746038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_74603c:
    // 0x74603c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74603cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_746040:
    // 0x746040: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x746040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_746044:
    // 0x746044: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x746044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_746048:
    // 0x746048: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x746048u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_74604c:
    // 0x74604c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x74604cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
label_746050:
    // 0x746050: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x746050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746054:
    // 0x746054: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x746054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_746058:
    // 0x746058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_74605c:
    // 0x74605c: 0x24e7aed0  addiu       $a3, $a3, -0x5130
    ctx->pc = 0x74605cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946512));
label_746060:
    // 0x746060: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x746060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
label_746064:
    // 0x746064: 0x24c6ae38  addiu       $a2, $a2, -0x51C8
    ctx->pc = 0x746064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946360));
label_746068:
    // 0x746068: 0x2442ae80  addiu       $v0, $v0, -0x5180
    ctx->pc = 0x746068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946432));
label_74606c:
    // 0x74606c: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x74606cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
label_746070:
    // 0x746070: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x746070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_746074:
    // 0x746074: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x746074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_746078:
    // 0x746078: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x746078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
label_74607c:
    // 0x74607c: 0xc115ad6  jal         func_456B58
label_746080:
    if (ctx->pc == 0x746080u) {
        ctx->pc = 0x746080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74607Cu;
        // 0x746080: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746084u;
        goto label_746084;
    }
    ctx->pc = 0x74607Cu;
    SET_GPR_U32(ctx, 31, 0x746084u);
    ctx->pc = 0x746080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74607Cu;
    // 0x746080: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x74607Cu, 0x746084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746084u;
label_746084:
    // 0x746084: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746088:
    // 0x746088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x746088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74608c:
    // 0x74608c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x74608cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_746090:
    // 0x746090: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x746090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_746094:
    // 0x746094: 0xc0f809  jalr        $a2
label_746098:
    if (ctx->pc == 0x746098u) {
        ctx->pc = 0x746098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746094u;
        // 0x746098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74609Cu;
        goto label_74609c;
    }
    ctx->pc = 0x746094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x74609Cu);
        ctx->pc = 0x746098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746094u;
        // 0x746098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746094u, 0x74609Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74609Cu;
label_74609c:
    // 0x74609c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x74609cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_7460a0:
    // 0x7460a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7460a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7460a4:
    // 0x7460a4: 0xc11711a  jal         func_45C468
label_7460a8:
    if (ctx->pc == 0x7460A8u) {
        ctx->pc = 0x7460A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460A4u;
        // 0x7460a8: 0xaf80cd98  sw          $zero, -0x3268($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954392), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7460ACu;
        goto label_7460ac;
    }
    ctx->pc = 0x7460A4u;
    SET_GPR_U32(ctx, 31, 0x7460ACu);
    ctx->pc = 0x7460A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7460A4u;
    // 0x7460a8: 0xaf80cd98  sw          $zero, -0x3268($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954392), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C468u, 0x7460A4u, 0x7460ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7460ACu;
label_7460ac:
    // 0x7460ac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x7460acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_7460b0:
    // 0x7460b0: 0xc11713e  jal         func_45C4F8
label_7460b4:
    if (ctx->pc == 0x7460B4u) {
        ctx->pc = 0x7460B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460B0u;
        // 0x7460b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7460B8u;
        goto label_7460b8;
    }
    ctx->pc = 0x7460B0u;
    SET_GPR_U32(ctx, 31, 0x7460B8u);
    ctx->pc = 0x7460B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7460B0u;
    // 0x7460b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C4F8u, 0x7460B0u, 0x7460B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7460B8u;
label_7460b8:
    // 0x7460b8: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x7460b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7460bc:
    // 0x7460bc: 0xc0daf56  jal         func_36BD58
label_7460c0:
    if (ctx->pc == 0x7460C0u) {
        ctx->pc = 0x7460C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460BCu;
        // 0x7460c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7460C4u;
        goto label_7460c4;
    }
    ctx->pc = 0x7460BCu;
    SET_GPR_U32(ctx, 31, 0x7460C4u);
    ctx->pc = 0x7460C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7460BCu;
    // 0x7460c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD58u, 0x7460BCu, 0x7460C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7460C4u;
label_7460c4:
    // 0x7460c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7460c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7460c8:
    // 0x7460c8: 0xc117150  jal         func_45C540
label_7460cc:
    if (ctx->pc == 0x7460CCu) {
        ctx->pc = 0x7460CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460C8u;
        // 0x7460cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7460D0u;
        goto label_7460d0;
    }
    ctx->pc = 0x7460C8u;
    SET_GPR_U32(ctx, 31, 0x7460D0u);
    ctx->pc = 0x7460CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7460C8u;
    // 0x7460cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x7460C8u, 0x7460D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7460D0u;
label_7460d0:
    // 0x7460d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7460d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7460d4:
    // 0x7460d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7460d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7460d8:
    // 0x7460d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7460d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7460dc:
    // 0x7460dc: 0x3e00008  jr          $ra
label_7460e0:
    if (ctx->pc == 0x7460E0u) {
        ctx->pc = 0x7460E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460DCu;
        // 0x7460e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7460E4u;
        goto label_7460e4;
    }
    ctx->pc = 0x7460DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7460E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460DCu;
        // 0x7460e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7460DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7460E4u;
label_7460e4:
    // 0x7460e4: 0x0  nop
    ctx->pc = 0x7460e4u;
    // NOP
}
