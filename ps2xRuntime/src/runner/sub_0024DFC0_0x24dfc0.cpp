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

// Function: sub_0024DFC0
// Address: 0x24dfc0 - 0x24e0a0
void sub_0024DFC0_0x24dfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DFC0_0x24dfc0");
#endif

    switch (ctx->pc) {
        case 0x24dfecu: goto label_24dfec;
        case 0x24dff4u: goto label_24dff4;
        case 0x24e004u: goto label_24e004;
        case 0x24e01cu: goto label_24e01c;
        case 0x24e038u: goto label_24e038;
        case 0x24e050u: goto label_24e050;
        default: break;
    }

    ctx->pc = 0x24dfc0u;

    // 0x24dfc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24dfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24dfc4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x24dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24dfc8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24dfcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24dfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24dfd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24dfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24dfd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24dfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfd8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x24dfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x24dfdc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x24dfdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x24dfe0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24dfe4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24DFE4u;
    SET_GPR_U32(ctx, 31, 0x24DFECu);
    ctx->pc = 0x24DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFE4u;
    // 0x24dfe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24DFE4u, 0x24DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFECu;
label_24dfec:
    // 0x24dfec: 0xc063114  jal         func_18C450
    ctx->pc = 0x24DFECu;
    SET_GPR_U32(ctx, 31, 0x24DFF4u);
    ctx->pc = 0x24DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFECu;
    // 0x24dff0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x24DFECu, 0x24DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFF4u;
label_24dff4:
    // 0x24dff4: 0x3c05494d  lui         $a1, 0x494D
    ctx->pc = 0x24dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18765 << 16));
    // 0x24dff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24dff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dffc: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x24DFFCu;
    SET_GPR_U32(ctx, 31, 0x24E004u);
    ctx->pc = 0x24E000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFFCu;
    // 0x24e000: 0x34a54550  ori         $a1, $a1, 0x4550 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17744);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x24DFFCu, 0x24E004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E004u;
label_24e004:
    // 0x24e004: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x24e004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x24e008: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x24e008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x24e00c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x24e00cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24e010: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x24e010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x24e014: 0xc063156  jal         func_18C558
    ctx->pc = 0x24E014u;
    SET_GPR_U32(ctx, 31, 0x24E01Cu);
    ctx->pc = 0x24E018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E014u;
    // 0x24e018: 0xa382e5b6  sb          $v0, -0x1A4A($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960566), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x24E014u, 0x24E01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E01Cu;
label_24e01c:
    // 0x24e01c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24e01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24e020: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x24e020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e024: 0x2787e5bc  addiu       $a3, $gp, -0x1A44
    ctx->pc = 0x24e024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960572));
    // 0x24e028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e02c: 0x2786e5b8  addiu       $a2, $gp, -0x1A48
    ctx->pc = 0x24e02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960568));
    // 0x24e030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E030u;
    SET_GPR_U32(ctx, 31, 0x24E038u);
    ctx->pc = 0x24E034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E030u;
    // 0x24e034: 0x24a52000  addiu       $a1, $a1, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E030u, 0x24E038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E038u;
label_24e038:
    // 0x24e038: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x24e038u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x24e03c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x24e03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24e040: 0x26100c50  addiu       $s0, $s0, 0xC50
    ctx->pc = 0x24e040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3152));
    // 0x24e044: 0x8f84e5b8  lw          $a0, -0x1A48($gp)
    ctx->pc = 0x24e044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960568)));
    // 0x24e048: 0xc18efd6  jal         func_63BF58
    ctx->pc = 0x24E048u;
    SET_GPR_U32(ctx, 31, 0x24E050u);
    ctx->pc = 0x24E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E048u;
    // 0x24e04c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BF58u, 0x24E048u, 0x24E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E050u;
label_24e050:
    // 0x24e050: 0x8f84e5bc  lw          $a0, -0x1A44($gp)
    ctx->pc = 0x24e050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
    // 0x24e054: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e058: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24e058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e05c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e060: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x24e060u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24e064: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x24e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x24e068: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x24e068u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x24e06c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x24e06cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x24e070: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x24e070u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24e074: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24e074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24e078: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x24e078u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x24e07c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x24e07cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e080: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x24e080u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x24e084: 0x52827  nor         $a1, $zero, $a1
    ctx->pc = 0x24e084u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x24e088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24e088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e08c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x24e08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x24e090: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x24e090u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24e094: 0x3e00008  jr          $ra
    ctx->pc = 0x24E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E094u;
        // 0x24e098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E09Cu;
    // 0x24e09c: 0x0  nop
    ctx->pc = 0x24e09cu;
    // NOP
}
