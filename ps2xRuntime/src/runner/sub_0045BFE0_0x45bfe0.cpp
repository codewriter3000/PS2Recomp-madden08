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

// Function: sub_0045BFE0
// Address: 0x45bfe0 - 0x45c058
void sub_0045BFE0_0x45bfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BFE0_0x45bfe0");
#endif

    switch (ctx->pc) {
        case 0x45bfe0u: goto label_45bfe0;
        case 0x45bfe4u: goto label_45bfe4;
        case 0x45bfe8u: goto label_45bfe8;
        case 0x45bfecu: goto label_45bfec;
        case 0x45bff0u: goto label_45bff0;
        case 0x45bff4u: goto label_45bff4;
        case 0x45bff8u: goto label_45bff8;
        case 0x45bffcu: goto label_45bffc;
        case 0x45c000u: goto label_45c000;
        case 0x45c004u: goto label_45c004;
        case 0x45c008u: goto label_45c008;
        case 0x45c00cu: goto label_45c00c;
        case 0x45c010u: goto label_45c010;
        case 0x45c014u: goto label_45c014;
        case 0x45c018u: goto label_45c018;
        case 0x45c01cu: goto label_45c01c;
        case 0x45c020u: goto label_45c020;
        case 0x45c024u: goto label_45c024;
        case 0x45c028u: goto label_45c028;
        case 0x45c02cu: goto label_45c02c;
        case 0x45c030u: goto label_45c030;
        case 0x45c034u: goto label_45c034;
        case 0x45c038u: goto label_45c038;
        case 0x45c03cu: goto label_45c03c;
        case 0x45c040u: goto label_45c040;
        case 0x45c044u: goto label_45c044;
        case 0x45c048u: goto label_45c048;
        case 0x45c04cu: goto label_45c04c;
        case 0x45c050u: goto label_45c050;
        case 0x45c054u: goto label_45c054;
        default: break;
    }

    ctx->pc = 0x45bfe0u;

label_45bfe0:
    // 0x45bfe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45bfe4:
    // 0x45bfe4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45bfe8:
    // 0x45bfe8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45bfec:
    // 0x45bfec: 0x24425940  addiu       $v0, $v0, 0x5940
    ctx->pc = 0x45bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22848));
label_45bff0:
    // 0x45bff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45bff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45bff4:
    // 0x45bff4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45bff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45bff8:
    // 0x45bff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45bffc:
    // 0x45bffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45bffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45c000:
    // 0x45c000: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45c000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_45c004:
    // 0x45c004: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x45c004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_45c008:
    // 0x45c008: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x45c008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_45c00c:
    // 0x45c00c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45c010:
    // 0x45c010: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45c010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45c014:
    // 0x45c014: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45c014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45c018:
    // 0x45c018: 0x60f809  jalr        $v1
label_45c01c:
    if (ctx->pc == 0x45C01Cu) {
        ctx->pc = 0x45C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C018u;
        // 0x45c01c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C020u;
        goto label_45c020;
    }
    ctx->pc = 0x45C018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45C020u);
        ctx->pc = 0x45C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C018u;
        // 0x45c01c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C018u, 0x45C020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C020u;
label_45c020:
    // 0x45c020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45c020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45c024:
    // 0x45c024: 0xc115cda  jal         func_457368
label_45c028:
    if (ctx->pc == 0x45C028u) {
        ctx->pc = 0x45C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C024u;
        // 0x45c028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C02Cu;
        goto label_45c02c;
    }
    ctx->pc = 0x45C024u;
    SET_GPR_U32(ctx, 31, 0x45C02Cu);
    ctx->pc = 0x45C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C024u;
    // 0x45c028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45C024u, 0x45C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C02Cu;
label_45c02c:
    // 0x45c02c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45c02cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45c030:
    // 0x45c030: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45c034:
    if (ctx->pc == 0x45C034u) {
        ctx->pc = 0x45C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C030u;
        // 0x45c034: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C038u;
        goto label_45c038;
    }
    ctx->pc = 0x45C030u;
    {
        const bool branch_taken_0x45c030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C030u;
        // 0x45c034: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c030) {
            ctx->pc = 0x45C044u;
            goto label_45c044;
        }
    }
    ctx->pc = 0x45C038u;
label_45c038:
    // 0x45c038: 0xc115cfa  jal         func_4573E8
label_45c03c:
    if (ctx->pc == 0x45C03Cu) {
        ctx->pc = 0x45C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C038u;
        // 0x45c03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C040u;
        goto label_45c040;
    }
    ctx->pc = 0x45C038u;
    SET_GPR_U32(ctx, 31, 0x45C040u);
    ctx->pc = 0x45C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C038u;
    // 0x45c03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45C038u, 0x45C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C040u;
label_45c040:
    // 0x45c040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45c040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45c044:
    // 0x45c044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45c044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45c048:
    // 0x45c048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c04c:
    // 0x45c04c: 0x3e00008  jr          $ra
label_45c050:
    if (ctx->pc == 0x45C050u) {
        ctx->pc = 0x45C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C04Cu;
        // 0x45c050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C054u;
        goto label_45c054;
    }
    ctx->pc = 0x45C04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C04Cu;
        // 0x45c050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C054u;
label_45c054:
    // 0x45c054: 0x0  nop
    ctx->pc = 0x45c054u;
    // NOP
}
