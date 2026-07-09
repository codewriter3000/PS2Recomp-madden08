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

// Function: FUN_001dbe78
// Address: 0x1dbe78 - 0x1dc6a0
void FUN_001dbe78_0x1dbe78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dbe78_0x1dbe78");
#endif

    switch (ctx->pc) {
        case 0x1dbed0u: goto label_1dbed0;
        case 0x1dbee4u: goto label_1dbee4;
        case 0x1dbef0u: goto label_1dbef0;
        case 0x1dbf1cu: goto label_1dbf1c;
        case 0x1dbf34u: goto label_1dbf34;
        case 0x1dbf58u: goto label_1dbf58;
        case 0x1dbf78u: goto label_1dbf78;
        case 0x1dbf98u: goto label_1dbf98;
        case 0x1dbfbcu: goto label_1dbfbc;
        case 0x1dbfe0u: goto label_1dbfe0;
        case 0x1dc018u: goto label_1dc018;
        case 0x1dc030u: goto label_1dc030;
        case 0x1dc04cu: goto label_1dc04c;
        case 0x1dc0bcu: goto label_1dc0bc;
        case 0x1dc0d4u: goto label_1dc0d4;
        case 0x1dc0e4u: goto label_1dc0e4;
        case 0x1dc11cu: goto label_1dc11c;
        case 0x1dc160u: goto label_1dc160;
        case 0x1dc180u: goto label_1dc180;
        case 0x1dc190u: goto label_1dc190;
        case 0x1dc220u: goto label_1dc220;
        case 0x1dc26cu: goto label_1dc26c;
        case 0x1dc284u: goto label_1dc284;
        case 0x1dc2b0u: goto label_1dc2b0;
        case 0x1dc2d0u: goto label_1dc2d0;
        case 0x1dc338u: goto label_1dc338;
        case 0x1dc3a0u: goto label_1dc3a0;
        case 0x1dc3d0u: goto label_1dc3d0;
        case 0x1dc3f0u: goto label_1dc3f0;
        case 0x1dc418u: goto label_1dc418;
        case 0x1dc4c8u: goto label_1dc4c8;
        case 0x1dc4e0u: goto label_1dc4e0;
        case 0x1dc508u: goto label_1dc508;
        case 0x1dc528u: goto label_1dc528;
        case 0x1dc590u: goto label_1dc590;
        case 0x1dc5d4u: goto label_1dc5d4;
        case 0x1dc5f0u: goto label_1dc5f0;
        case 0x1dc604u: goto label_1dc604;
        case 0x1dc638u: goto label_1dc638;
        case 0x1dc650u: goto label_1dc650;
        case 0x1dc668u: goto label_1dc668;
        default: break;
    }

    ctx->pc = 0x1dbe78u;

    // 0x1dbe78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dbe78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dbe7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dbe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dbe80: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1dbe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1dbe84: 0x24050990  addiu       $a1, $zero, 0x990
    ctx->pc = 0x1dbe84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2448));
    // 0x1dbe88: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x1dbe88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x1dbe8c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1dbe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1dbe90: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1dbe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1dbe94: 0x2624f560  addiu       $a0, $s1, -0xAA0
    ctx->pc = 0x1dbe94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964576));
    // 0x1dbe98: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1dbe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1dbe9c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1dbe9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dbea0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1dbea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1dbea4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1dbea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dbea8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1dbea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1dbeac: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x1dbeacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x1dbeb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1dbeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1dbeb4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dbeb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbeb8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1dbeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1dbebc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dbebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbec0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1dbec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1dbec4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dbec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dbec8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DBEC8u;
    SET_GPR_U32(ctx, 31, 0x1DBED0u);
    ctx->pc = 0x1DBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBEC8u;
    // 0x1dbecc: 0xa382d809  sb          $v0, -0x27F7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957065), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DBEC8u, 0x1DBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBED0u;
label_1dbed0:
    // 0x1dbed0: 0x2604fef0  addiu       $a0, $s0, -0x110
    ctx->pc = 0x1dbed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967024));
    // 0x1dbed4: 0x240501b0  addiu       $a1, $zero, 0x1B0
    ctx->pc = 0x1dbed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
    // 0x1dbed8: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1dbed8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dbedc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DBEDCu;
    SET_GPR_U32(ctx, 31, 0x1DBEE4u);
    ctx->pc = 0x1DBEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBEDCu;
    // 0x1dbee0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DBEDCu, 0x1DBEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBEE4u;
label_1dbee4:
    // 0x1dbee4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBEE4u;
    {
        const bool branch_taken_0x1dbee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEE4u;
        // 0x1dbee8: 0x2a420006  slti        $v0, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbee4) {
            ctx->pc = 0x1DBEFCu;
            goto label_1dbefc;
        }
    }
    ctx->pc = 0x1DBEECu;
    // 0x1dbeec: 0x0  nop
    ctx->pc = 0x1dbeecu;
    // NOP
label_1dbef0:
    // 0x1dbef0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1dbef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1dbef4: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x1dbef4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1dbef8: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x1dbef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
label_1dbefc:
    // 0x1dbefc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DBEFCu;
    {
        const bool branch_taken_0x1dbefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEFCu;
        // 0x1dbf00: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbefc) {
            ctx->pc = 0x1DBF3Cu;
            goto label_1dbf3c;
        }
    }
    ctx->pc = 0x1DBF04u;
    // 0x1dbf04: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1dbf04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1dbf08: 0x24423ca0  addiu       $v0, $v0, 0x3CA0
    ctx->pc = 0x1dbf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15520));
    // 0x1dbf0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dbf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dbf14: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1DBF14u;
    SET_GPR_U32(ctx, 31, 0x1DBF1Cu);
    ctx->pc = 0x1DBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBF14u;
    // 0x1dbf18: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1DBF14u, 0x1DBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF1Cu;
label_1dbf1c:
    // 0x1dbf1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dbf1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf20: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x1dbf20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1dbf24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DBF24u;
    {
        const bool branch_taken_0x1dbf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbf24) {
            ctx->pc = 0x1DBF34u;
            goto label_1dbf34;
        }
    }
    ctx->pc = 0x1DBF2Cu;
    // 0x1dbf2c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DBF2Cu;
    SET_GPR_U32(ctx, 31, 0x1DBF34u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DBF2Cu, 0x1DBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF34u;
label_1dbf34:
    // 0x1dbf34: 0x1260ffee  beqz        $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DBF34u;
    {
        const bool branch_taken_0x1dbf34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF34u;
        // 0x1dbf38: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf34) {
            ctx->pc = 0x1DBEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dbef0;
        }
    }
    ctx->pc = 0x1DBF3Cu;
label_1dbf3c:
    // 0x1dbf3c: 0x166001a8  bnez        $s3, . + 4 + (0x1A8 << 2)
    ctx->pc = 0x1DBF3Cu;
    {
        const bool branch_taken_0x1dbf3c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF3Cu;
        // 0x1dbf40: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf3c) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DBF44u;
    // 0x1dbf44: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbf44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbf48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf4c: 0x2786d80a  addiu       $a2, $gp, -0x27F6
    ctx->pc = 0x1dbf4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957066));
    // 0x1dbf50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBF50u;
    SET_GPR_U32(ctx, 31, 0x1DBF58u);
    ctx->pc = 0x1DBF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBF50u;
    // 0x1dbf54: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBF50u, 0x1DBF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF58u;
label_1dbf58:
    // 0x1dbf58: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dbf58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf5c: 0x166001a0  bnez        $s3, . + 4 + (0x1A0 << 2)
    ctx->pc = 0x1DBF5Cu;
    {
        const bool branch_taken_0x1dbf5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF5Cu;
        // 0x1dbf60: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf5c) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DBF64u;
    // 0x1dbf64: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbf64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbf68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf6c: 0x2786d80c  addiu       $a2, $gp, -0x27F4
    ctx->pc = 0x1dbf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957068));
    // 0x1dbf70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBF70u;
    SET_GPR_U32(ctx, 31, 0x1DBF78u);
    ctx->pc = 0x1DBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBF70u;
    // 0x1dbf74: 0x24a58768  addiu       $a1, $a1, -0x7898 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBF70u, 0x1DBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF78u;
label_1dbf78:
    // 0x1dbf78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dbf78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf7c: 0x16600198  bnez        $s3, . + 4 + (0x198 << 2)
    ctx->pc = 0x1DBF7Cu;
    {
        const bool branch_taken_0x1dbf7c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF7Cu;
        // 0x1dbf80: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf7c) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DBF84u;
    // 0x1dbf84: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbf84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbf88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbf88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf8c: 0x2786d80e  addiu       $a2, $gp, -0x27F2
    ctx->pc = 0x1dbf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957070));
    // 0x1dbf90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBF90u;
    SET_GPR_U32(ctx, 31, 0x1DBF98u);
    ctx->pc = 0x1DBF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBF90u;
    // 0x1dbf94: 0x24a58790  addiu       $a1, $a1, -0x7870 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBF90u, 0x1DBF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF98u;
label_1dbf98:
    // 0x1dbf98: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dbf98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf9c: 0x16600190  bnez        $s3, . + 4 + (0x190 << 2)
    ctx->pc = 0x1DBF9Cu;
    {
        const bool branch_taken_0x1dbf9c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF9Cu;
        // 0x1dbfa0: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf9c) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DBFA4u;
    // 0x1dbfa4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbfa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbfac: 0x24a587b8  addiu       $a1, $a1, -0x7848
    ctx->pc = 0x1dbfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936504));
    // 0x1dbfb0: 0x2786d810  addiu       $a2, $gp, -0x27F0
    ctx->pc = 0x1dbfb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957072));
    // 0x1dbfb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBFB4u;
    SET_GPR_U32(ctx, 31, 0x1DBFBCu);
    ctx->pc = 0x1DBFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBFB4u;
    // 0x1dbfb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBFB4u, 0x1DBFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBFBCu;
label_1dbfbc:
    // 0x1dbfbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dbfbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbfc0: 0x16600187  bnez        $s3, . + 4 + (0x187 << 2)
    ctx->pc = 0x1DBFC0u;
    {
        const bool branch_taken_0x1dbfc0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBFC0u;
        // 0x1dbfc4: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbfc0) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DBFC8u;
    // 0x1dbfc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbfcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbfccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbfd0: 0x24a58830  addiu       $a1, $a1, -0x77D0
    ctx->pc = 0x1dbfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936624));
    // 0x1dbfd4: 0x2786d812  addiu       $a2, $gp, -0x27EE
    ctx->pc = 0x1dbfd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957074));
    // 0x1dbfd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBFD8u;
    SET_GPR_U32(ctx, 31, 0x1DBFE0u);
    ctx->pc = 0x1DBFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBFD8u;
    // 0x1dbfdc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBFD8u, 0x1DBFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBFE0u;
label_1dbfe0:
    // 0x1dbfe0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dbfe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbfe4: 0x1660017e  bnez        $s3, . + 4 + (0x17E << 2)
    ctx->pc = 0x1DBFE4u;
    {
        const bool branch_taken_0x1dbfe4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBFE4u;
        // 0x1dbfe8: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbfe4) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DBFECu;
    // 0x1dbfec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dbfecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dbff0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbff4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dbff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dbff8: 0x24a588a8  addiu       $a1, $a1, -0x7758
    ctx->pc = 0x1dbff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936744));
    // 0x1dbffc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1dbffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1dc000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc004: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dc004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dc008: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dc008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc00c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1dc00cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DC010u;
    SET_GPR_U32(ctx, 31, 0x1DC018u);
    ctx->pc = 0x1DC014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC010u;
    // 0x1dc014: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DC010u, 0x1DC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC018u;
label_1dc018:
    // 0x1dc018: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc01c: 0x16600016  bnez        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DC01Cu;
    {
        const bool branch_taken_0x1dc01c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC01Cu;
        // 0x1dc020: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc01c) {
            ctx->pc = 0x1DC078u;
            goto label_1dc078;
        }
    }
    ctx->pc = 0x1DC024u;
    // 0x1dc024: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1dc024u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1dc028: 0x2452f320  addiu       $s2, $v0, -0xCE0
    ctx->pc = 0x1dc028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964000));
    // 0x1dc02c: 0x0  nop
    ctx->pc = 0x1dc02cu;
    // NOP
label_1dc030:
    // 0x1dc030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc034: 0x268588e8  addiu       $a1, $s4, -0x7718
    ctx->pc = 0x1dc034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936808));
    // 0x1dc038: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dc038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc03c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1dc03cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1dc040: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1dc040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1dc044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DC044u;
    SET_GPR_U32(ctx, 31, 0x1DC04Cu);
    ctx->pc = 0x1DC048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC044u;
    // 0x1dc048: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DC044u, 0x1DC04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC04Cu;
label_1dc04c:
    // 0x1dc04c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc050: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC050u;
    {
        const bool branch_taken_0x1dc050 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC050u;
        // 0x1dc054: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc050) {
            ctx->pc = 0x1DC078u;
            goto label_1dc078;
        }
    }
    ctx->pc = 0x1DC058u;
    // 0x1dc058: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1dc058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dc05c: 0x93a3001c  lbu         $v1, 0x1C($sp)
    ctx->pc = 0x1dc05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1dc060: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1dc060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1dc064: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1dc064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1dc068: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1dc068u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1dc06c: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1dc06cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dc070: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DC070u;
    {
        const bool branch_taken_0x1dc070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC070u;
        // 0x1dc074: 0xa4400006  sh          $zero, 0x6($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc070) {
            ctx->pc = 0x1DC030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc030;
        }
    }
    ctx->pc = 0x1DC078u;
label_1dc078:
    // 0x1dc078: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC078u;
    {
        const bool branch_taken_0x1dc078 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC078u;
        // 0x1dc07c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc078) {
            ctx->pc = 0x1DC09Cu;
            goto label_1dc09c;
        }
    }
    ctx->pc = 0x1DC080u;
    // 0x1dc080: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dc080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dc084: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC084u;
    {
        const bool branch_taken_0x1dc084 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC084u;
        // 0x1dc088: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc084) {
            ctx->pc = 0x1DC09Cu;
            goto label_1dc09c;
        }
    }
    ctx->pc = 0x1DC08Cu;
    // 0x1dc08c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC08Cu;
    {
        const bool branch_taken_0x1dc08c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC08Cu;
        // 0x1dc090: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc08c) {
            ctx->pc = 0x1DC09Cu;
            goto label_1dc09c;
        }
    }
    ctx->pc = 0x1DC094u;
    // 0x1dc094: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC094u;
    {
        const bool branch_taken_0x1dc094 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC094u;
        // 0x1dc098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc094) {
            ctx->pc = 0x1DC0A4u;
            goto label_1dc0a4;
        }
    }
    ctx->pc = 0x1DC09Cu;
label_1dc09c:
    // 0x1dc09c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dc09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dc0a4:
    // 0x1dc0a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC0A4u;
    {
        const bool branch_taken_0x1dc0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC0A4u;
        // 0x1dc0a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc0a4) {
            ctx->pc = 0x1DC0C4u;
            goto label_1dc0c4;
        }
    }
    ctx->pc = 0x1DC0ACu;
    // 0x1dc0ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC0ACu;
    {
        const bool branch_taken_0x1dc0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC0ACu;
        // 0x1dc0b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc0ac) {
            ctx->pc = 0x1DC0D4u;
            goto label_1dc0d4;
        }
    }
    ctx->pc = 0x1DC0B4u;
    // 0x1dc0b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DC0B4u;
    SET_GPR_U32(ctx, 31, 0x1DC0BCu);
    ctx->pc = 0x1DC0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0B4u;
    // 0x1dc0b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DC0B4u, 0x1DC0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0BCu;
label_1dc0bc:
    // 0x1dc0bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC0BCu;
    {
        const bool branch_taken_0x1dc0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC0BCu;
        // 0x1dc0c0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc0bc) {
            ctx->pc = 0x1DC0D4u;
            goto label_1dc0d4;
        }
    }
    ctx->pc = 0x1DC0C4u;
label_1dc0c4:
    // 0x1dc0c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC0C4u;
    {
        const bool branch_taken_0x1dc0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc0c4) {
            ctx->pc = 0x1DC0D4u;
            goto label_1dc0d4;
        }
    }
    ctx->pc = 0x1DC0CCu;
    // 0x1dc0cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DC0CCu;
    SET_GPR_U32(ctx, 31, 0x1DC0D4u);
    ctx->pc = 0x1DC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0CCu;
    // 0x1dc0d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DC0CCu, 0x1DC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0D4u;
label_1dc0d4:
    // 0x1dc0d4: 0x16600142  bnez        $s3, . + 4 + (0x142 << 2)
    ctx->pc = 0x1DC0D4u;
    {
        const bool branch_taken_0x1dc0d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC0D4u;
        // 0x1dc0d8: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc0d4) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC0DCu;
    // 0x1dc0dc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DC0DCu;
    SET_GPR_U32(ctx, 31, 0x1DC0E4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DC0DCu, 0x1DC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0E4u;
label_1dc0e4:
    // 0x1dc0e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc0e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc0e8: 0x1660013d  bnez        $s3, . + 4 + (0x13D << 2)
    ctx->pc = 0x1DC0E8u;
    {
        const bool branch_taken_0x1dc0e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC0E8u;
        // 0x1dc0ec: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc0e8) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC0F0u;
    // 0x1dc0f0: 0x9782d810  lhu         $v0, -0x27F0($gp)
    ctx->pc = 0x1dc0f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957072)));
    // 0x1dc0f4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1dc0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dc0f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1dc0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1dc0fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc100: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1dc100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1dc104: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1dc104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1dc108: 0x2415007f  addiu       $s5, $zero, 0x7F
    ctx->pc = 0x1dc108u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1dc10c: 0x2416001f  addiu       $s6, $zero, 0x1F
    ctx->pc = 0x1dc10cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1dc110: 0x2012  mflo        $a0
    ctx->pc = 0x1dc110u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1dc114: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DC114u;
    SET_GPR_U32(ctx, 31, 0x1DC11Cu);
    ctx->pc = 0x1DC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC114u;
    // 0x1dc118: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DC114u, 0x1DC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC11Cu;
label_1dc11c:
    // 0x1dc11c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1dc11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1dc120: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dc120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dc124: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1dc124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1dc128: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1dc128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1dc12c: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1dc12cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1dc130: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x1dc130u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1dc134: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x1dc134u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dc138: 0xaf82d814  sw          $v0, -0x27EC($gp)
    ctx->pc = 0x1dc138u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957076), GPR_U32(ctx, 2));
    // 0x1dc13c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1dc13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1dc140: 0x24a58928  addiu       $a1, $a1, -0x76D8
    ctx->pc = 0x1dc140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936872));
    // 0x1dc144: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dc144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dc148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc14c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1dc14cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc150: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dc150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc154: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1dc154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1dc158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DC158u;
    SET_GPR_U32(ctx, 31, 0x1DC160u);
    ctx->pc = 0x1DC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC158u;
    // 0x1dc15c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DC158u, 0x1DC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC160u;
label_1dc160:
    // 0x1dc160: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc164: 0x16600030  bnez        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DC164u;
    {
        const bool branch_taken_0x1dc164 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC164u;
        // 0x1dc168: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc164) {
            ctx->pc = 0x1DC228u;
            goto label_1dc228;
        }
    }
    ctx->pc = 0x1DC16Cu;
    // 0x1dc16c: 0x241e0090  addiu       $fp, $zero, 0x90
    ctx->pc = 0x1dc16cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1dc170: 0x241100c8  addiu       $s1, $zero, 0xC8
    ctx->pc = 0x1dc170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1dc174: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x1dc174u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x1dc178: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dc178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc17c: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x1dc17cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
label_1dc180:
    // 0x1dc180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc184: 0x24455d50  addiu       $a1, $v0, 0x5D50
    ctx->pc = 0x1dc184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23888));
    // 0x1dc188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DC188u;
    SET_GPR_U32(ctx, 31, 0x1DC190u);
    ctx->pc = 0x1DC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC188u;
    // 0x1dc18c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DC188u, 0x1DC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC190u;
label_1dc190:
    // 0x1dc190: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc194: 0x16600024  bnez        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DC194u;
    {
        const bool branch_taken_0x1dc194 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC194u;
        // 0x1dc198: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc194) {
            ctx->pc = 0x1DC228u;
            goto label_1dc228;
        }
    }
    ctx->pc = 0x1DC19Cu;
    // 0x1dc19c: 0x14960003  bne         $a0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC19Cu;
    {
        const bool branch_taken_0x1dc19c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        ctx->pc = 0x1DC1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC19Cu;
        // 0x1dc1a0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc19c) {
            ctx->pc = 0x1DC1ACu;
            goto label_1dc1ac;
        }
    }
    ctx->pc = 0x1DC1A4u;
    // 0x1dc1a4: 0x5055000b  beql        $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x1DC1A4u;
    {
        const bool branch_taken_0x1dc1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x1dc1a4) {
            ctx->pc = 0x1DC1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC1A4u;
            // 0x1dc1a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC1D4u;
            goto label_1dc1d4;
        }
    }
    ctx->pc = 0x1DC1ACu;
label_1dc1ac:
    // 0x1dc1ac: 0x9e1818  mult        $v1, $a0, $fp
    ctx->pc = 0x1dc1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dc1b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dc1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dc1b4: 0x8fb50014  lw          $s5, 0x14($sp)
    ctx->pc = 0x1dc1b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dc1b8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1dc1b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc1c0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dc1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dc1c4: 0x2463f560  addiu       $v1, $v1, -0xAA0
    ctx->pc = 0x1dc1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964576));
    // 0x1dc1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc1cc: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x1dc1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x1dc1d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dc1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dc1d4:
    // 0x1dc1d4: 0x8f83d814  lw          $v1, -0x27EC($gp)
    ctx->pc = 0x1dc1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
    // 0x1dc1d8: 0x2a403  sra         $s4, $v0, 16
    ctx->pc = 0x1dc1d8u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1dc1dc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1dc1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dc1e0: 0x291001a  div         $zero, $s4, $s1
    ctx->pc = 0x1dc1e0u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 20);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1dc1e4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1dc1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1dc1e8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dc1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1dc1ec: 0x2178021  addu        $s0, $s0, $s7
    ctx->pc = 0x1dc1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x1dc1f0: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1dc1f0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc1f4: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x1dc1f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1dc1f8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dc1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dc1fc: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x1dc1fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dc200: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1dc200u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1dc204: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DC204u;
    {
        const bool branch_taken_0x1dc204 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc204) {
            ctx->pc = 0x1DC208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC204u;
            // 0x1dc208: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC20Cu;
            goto label_1dc20c;
        }
    }
    ctx->pc = 0x1DC20Cu;
label_1dc20c:
    // 0x1dc20c: 0x2810  mfhi        $a1
    ctx->pc = 0x1dc20cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1dc210: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC210u;
    {
        const bool branch_taken_0x1dc210 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc210) {
            ctx->pc = 0x1DC220u;
            goto label_1dc220;
        }
    }
    ctx->pc = 0x1DC218u;
    // 0x1dc218: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DC218u;
    SET_GPR_U32(ctx, 31, 0x1DC220u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DC218u, 0x1DC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC220u;
label_1dc220:
    // 0x1dc220: 0x1260ffd7  beqz        $s3, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1DC220u;
    {
        const bool branch_taken_0x1dc220 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC220u;
        // 0x1dc224: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc220) {
            ctx->pc = 0x1DC180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc180;
        }
    }
    ctx->pc = 0x1DC228u;
label_1dc228:
    // 0x1dc228: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC228u;
    {
        const bool branch_taken_0x1dc228 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC228u;
        // 0x1dc22c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc228) {
            ctx->pc = 0x1DC24Cu;
            goto label_1dc24c;
        }
    }
    ctx->pc = 0x1DC230u;
    // 0x1dc230: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dc230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dc234: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC234u;
    {
        const bool branch_taken_0x1dc234 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC234u;
        // 0x1dc238: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc234) {
            ctx->pc = 0x1DC24Cu;
            goto label_1dc24c;
        }
    }
    ctx->pc = 0x1DC23Cu;
    // 0x1dc23c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC23Cu;
    {
        const bool branch_taken_0x1dc23c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC23Cu;
        // 0x1dc240: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc23c) {
            ctx->pc = 0x1DC24Cu;
            goto label_1dc24c;
        }
    }
    ctx->pc = 0x1DC244u;
    // 0x1dc244: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC244u;
    {
        const bool branch_taken_0x1dc244 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC244u;
        // 0x1dc248: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc244) {
            ctx->pc = 0x1DC254u;
            goto label_1dc254;
        }
    }
    ctx->pc = 0x1DC24Cu;
label_1dc24c:
    // 0x1dc24c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dc24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc250: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dc254:
    // 0x1dc254: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC254u;
    {
        const bool branch_taken_0x1dc254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC254u;
        // 0x1dc258: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc254) {
            ctx->pc = 0x1DC274u;
            goto label_1dc274;
        }
    }
    ctx->pc = 0x1DC25Cu;
    // 0x1dc25c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC25Cu;
    {
        const bool branch_taken_0x1dc25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC25Cu;
        // 0x1dc260: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc25c) {
            ctx->pc = 0x1DC284u;
            goto label_1dc284;
        }
    }
    ctx->pc = 0x1DC264u;
    // 0x1dc264: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DC264u;
    SET_GPR_U32(ctx, 31, 0x1DC26Cu);
    ctx->pc = 0x1DC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC264u;
    // 0x1dc268: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DC264u, 0x1DC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC26Cu;
label_1dc26c:
    // 0x1dc26c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC26Cu;
    {
        const bool branch_taken_0x1dc26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC26Cu;
        // 0x1dc270: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc26c) {
            ctx->pc = 0x1DC284u;
            goto label_1dc284;
        }
    }
    ctx->pc = 0x1DC274u;
label_1dc274:
    // 0x1dc274: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC274u;
    {
        const bool branch_taken_0x1dc274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc274) {
            ctx->pc = 0x1DC284u;
            goto label_1dc284;
        }
    }
    ctx->pc = 0x1DC27Cu;
    // 0x1dc27c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DC27Cu;
    SET_GPR_U32(ctx, 31, 0x1DC284u);
    ctx->pc = 0x1DC280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC27Cu;
    // 0x1dc280: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DC27Cu, 0x1DC284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC284u;
label_1dc284:
    // 0x1dc284: 0x166000d6  bnez        $s3, . + 4 + (0xD6 << 2)
    ctx->pc = 0x1DC284u;
    {
        const bool branch_taken_0x1dc284 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC284u;
        // 0x1dc288: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc284) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC28Cu;
    // 0x1dc28c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1dc28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc290: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x1dc290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1dc294: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DC294u;
    {
        const bool branch_taken_0x1dc294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC294u;
        // 0x1dc298: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc294) {
            ctx->pc = 0x1DC310u;
            goto label_1dc310;
        }
    }
    ctx->pc = 0x1DC29Cu;
    // 0x1dc29c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1dc29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dc2a0: 0x978bd810  lhu         $t3, -0x27F0($gp)
    ctx->pc = 0x1dc2a0u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957072)));
    // 0x1dc2a4: 0x3c0d0094  lui         $t5, 0x94
    ctx->pc = 0x1dc2a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)148 << 16));
    // 0x1dc2a8: 0x240c0090  addiu       $t4, $zero, 0x90
    ctx->pc = 0x1dc2a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1dc2ac: 0x0  nop
    ctx->pc = 0x1dc2acu;
    // NOP
label_1dc2b0:
    // 0x1dc2b0: 0x2c620048  sltiu       $v0, $v1, 0x48
    ctx->pc = 0x1dc2b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x1dc2b4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DC2B4u;
    {
        const bool branch_taken_0x1dc2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC2B4u;
        // 0x1dc2b8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc2b4) {
            ctx->pc = 0x1DC2F8u;
            goto label_1dc2f8;
        }
    }
    ctx->pc = 0x1DC2BCu;
    // 0x1dc2bc: 0xcc4018  mult        $t0, $a2, $t4
    ctx->pc = 0x1dc2bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1dc2c0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1dc2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc2c4: 0x25aaf560  addiu       $t2, $t5, -0xAA0
    ctx->pc = 0x1dc2c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 4294964576));
    // 0x1dc2c8: 0x3409ffff  ori         $t1, $zero, 0xFFFF
    ctx->pc = 0x1dc2c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc2cc: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x1dc2ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1dc2d0:
    // 0x1dc2d0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1dc2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1dc2d4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1dc2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1dc2d8: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1dc2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1dc2dc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1dc2dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc2e0: 0x50690001  beql        $v1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DC2E0u;
    {
        const bool branch_taken_0x1dc2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x1dc2e0) {
            ctx->pc = 0x1DC2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC2E0u;
            // 0x1dc2e4: 0xa4470000  sh          $a3, 0x0($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC2E8u;
            goto label_1dc2e8;
        }
    }
    ctx->pc = 0x1DC2E8u;
label_1dc2e8:
    // 0x1dc2e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1dc2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1dc2ec: 0x2c820048  sltiu       $v0, $a0, 0x48
    ctx->pc = 0x1dc2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x1dc2f0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DC2F0u;
    {
        const bool branch_taken_0x1dc2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC2F0u;
        // 0x1dc2f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc2f0) {
            ctx->pc = 0x1DC2D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc2d0;
        }
    }
    ctx->pc = 0x1DC2F8u;
label_1dc2f8:
    // 0x1dc2f8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dc2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dc2fc: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x1dc2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1dc300: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1DC300u;
    {
        const bool branch_taken_0x1dc300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC300u;
        // 0x1dc304: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc300) {
            ctx->pc = 0x1DC2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc2b0;
        }
    }
    ctx->pc = 0x1DC308u;
    // 0x1dc308: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1dc308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1dc30c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1dc30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1dc310:
    // 0x1dc310: 0x166000b3  bnez        $s3, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1DC310u;
    {
        const bool branch_taken_0x1dc310 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC310u;
        // 0x1dc314: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc310) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC318u;
    // 0x1dc318: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dc318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dc31c: 0x240404c7  addiu       $a0, $zero, 0x4C7
    ctx->pc = 0x1dc31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1223));
    // 0x1dc320: 0x2462f560  addiu       $v0, $v1, -0xAA0
    ctx->pc = 0x1dc320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964576));
    // 0x1dc324: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x1dc324u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc328: 0x2443098e  addiu       $v1, $v0, 0x98E
    ctx->pc = 0x1dc328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2446));
    // 0x1dc32c: 0x3c0504c6  lui         $a1, 0x4C6
    ctx->pc = 0x1dc32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1222 << 16));
    // 0x1dc330: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1dc330u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1dc334: 0x0  nop
    ctx->pc = 0x1dc334u;
    // NOP
label_1dc338:
    // 0x1dc338: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1dc338u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dc33c: 0x14470007  bne         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC33Cu;
    {
        const bool branch_taken_0x1dc33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x1DC340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC33Cu;
        // 0x1dc340: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc33c) {
            ctx->pc = 0x1DC35Cu;
            goto label_1dc35c;
        }
    }
    ctx->pc = 0x1DC344u;
    // 0x1dc344: 0x288204c7  slti        $v0, $a0, 0x4C7
    ctx->pc = 0x1dc344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1223) ? 1 : 0);
    // 0x1dc348: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC348u;
    {
        const bool branch_taken_0x1dc348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC348u;
        // 0x1dc34c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc348) {
            ctx->pc = 0x1DC35Cu;
            goto label_1dc35c;
        }
    }
    ctx->pc = 0x1DC350u;
    // 0x1dc350: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x1dc350u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1dc354: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1dc354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1dc358: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1dc358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1dc35c:
    // 0x1dc35c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1dc35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1dc360: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1dc360u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1dc364: 0x1c80fff4  bgtz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DC364u;
    {
        const bool branch_taken_0x1dc364 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x1DC368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC364u;
        // 0x1dc368: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc364) {
            ctx->pc = 0x1DC338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc338;
        }
    }
    ctx->pc = 0x1DC36Cu;
    // 0x1dc36c: 0x1660009c  bnez        $s3, . + 4 + (0x9C << 2)
    ctx->pc = 0x1DC36Cu;
    {
        const bool branch_taken_0x1dc36c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC36Cu;
        // 0x1dc370: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc36c) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC374u;
    // 0x1dc374: 0x9782d812  lhu         $v0, -0x27EE($gp)
    ctx->pc = 0x1dc374u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957074)));
    // 0x1dc378: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1dc378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dc37c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1dc37cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1dc380: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc384: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1dc384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1dc388: 0x2465ae90  addiu       $a1, $v1, -0x5170
    ctx->pc = 0x1dc388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946448));
    // 0x1dc38c: 0x2415007f  addiu       $s5, $zero, 0x7F
    ctx->pc = 0x1dc38cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1dc390: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1dc390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc394: 0x2012  mflo        $a0
    ctx->pc = 0x1dc394u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1dc398: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DC398u;
    SET_GPR_U32(ctx, 31, 0x1DC3A0u);
    ctx->pc = 0x1DC39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC398u;
    // 0x1dc39c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DC398u, 0x1DC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC3A0u;
label_1dc3a0:
    // 0x1dc3a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1dc3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1dc3a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dc3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dc3a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1dc3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1dc3ac: 0xaf82d818  sw          $v0, -0x27E8($gp)
    ctx->pc = 0x1dc3acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957080), GPR_U32(ctx, 2));
    // 0x1dc3b0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1dc3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1dc3b4: 0x24a589c0  addiu       $a1, $a1, -0x7640
    ctx->pc = 0x1dc3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937024));
    // 0x1dc3b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dc3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dc3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3c0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1dc3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc3c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dc3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DC3C8u;
    SET_GPR_U32(ctx, 31, 0x1DC3D0u);
    ctx->pc = 0x1DC3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC3C8u;
    // 0x1dc3cc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DC3C8u, 0x1DC3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC3D0u;
label_1dc3d0:
    // 0x1dc3d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc3d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3d4: 0x1660002b  bnez        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x1DC3D4u;
    {
        const bool branch_taken_0x1dc3d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC3D4u;
        // 0x1dc3d8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc3d4) {
            ctx->pc = 0x1DC484u;
            goto label_1dc484;
        }
    }
    ctx->pc = 0x1DC3DCu;
    // 0x1dc3dc: 0x24170090  addiu       $s7, $zero, 0x90
    ctx->pc = 0x1dc3dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1dc3e0: 0x245efef0  addiu       $fp, $v0, -0x110
    ctx->pc = 0x1dc3e0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967024));
    // 0x1dc3e4: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x1dc3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x1dc3e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dc3e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3ec: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x1dc3ecu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
label_1dc3f0:
    // 0x1dc3f0: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1dc3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1dc3f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3f8: 0x24458a20  addiu       $a1, $v0, -0x75E0
    ctx->pc = 0x1dc3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937120));
    // 0x1dc3fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dc3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc400: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x1dc400u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1dc404: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1dc404u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1dc408: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1dc408u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1dc40c: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x1dc40cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1dc410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DC410u;
    SET_GPR_U32(ctx, 31, 0x1DC418u);
    ctx->pc = 0x1DC414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC410u;
    // 0x1dc414: 0x27ab0010  addiu       $t3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DC410u, 0x1DC418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC418u;
label_1dc418:
    // 0x1dc418: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc418u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc41c: 0x16600019  bnez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DC41Cu;
    {
        const bool branch_taken_0x1dc41c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC41Cu;
        // 0x1dc420: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc41c) {
            ctx->pc = 0x1DC484u;
            goto label_1dc484;
        }
    }
    ctx->pc = 0x1DC424u;
    // 0x1dc424: 0x14910003  bne         $a0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC424u;
    {
        const bool branch_taken_0x1dc424 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC424u;
        // 0x1dc428: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc424) {
            ctx->pc = 0x1DC434u;
            goto label_1dc434;
        }
    }
    ctx->pc = 0x1DC42Cu;
    // 0x1dc42c: 0x10550009  beq         $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC42Cu;
    {
        const bool branch_taken_0x1dc42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1DC430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC42Cu;
        // 0x1dc430: 0x8f83d818  lw          $v1, -0x27E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc42c) {
            ctx->pc = 0x1DC454u;
            goto label_1dc454;
        }
    }
    ctx->pc = 0x1DC434u;
label_1dc434:
    // 0x1dc434: 0x971818  mult        $v1, $a0, $s7
    ctx->pc = 0x1dc434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dc438: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dc438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dc43c: 0x8fb50014  lw          $s5, 0x14($sp)
    ctx->pc = 0x1dc43cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dc440: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dc440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc444: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc448: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1dc448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1dc44c: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x1dc44cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x1dc450: 0x8f83d818  lw          $v1, -0x27E8($gp)
    ctx->pc = 0x1dc450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
label_1dc454:
    // 0x1dc454: 0x101403  sra         $v0, $s0, 16
    ctx->pc = 0x1dc454u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 16));
    // 0x1dc458: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1dc458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dc45c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dc45cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc460: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1dc460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1dc464: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1dc464u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc468: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dc468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1dc46c: 0x2168021  addu        $s0, $s0, $s6
    ctx->pc = 0x1dc46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x1dc470: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x1dc470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1dc474: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dc474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dc478: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x1dc478u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x1dc47c: 0x1260ffdc  beqz        $s3, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1DC47Cu;
    {
        const bool branch_taken_0x1dc47c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC47Cu;
        // 0x1dc480: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc47c) {
            ctx->pc = 0x1DC3F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc3f0;
        }
    }
    ctx->pc = 0x1DC484u;
label_1dc484:
    // 0x1dc484: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC484u;
    {
        const bool branch_taken_0x1dc484 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC484u;
        // 0x1dc488: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc484) {
            ctx->pc = 0x1DC4A8u;
            goto label_1dc4a8;
        }
    }
    ctx->pc = 0x1DC48Cu;
    // 0x1dc48c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dc48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dc490: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC490u;
    {
        const bool branch_taken_0x1dc490 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC490u;
        // 0x1dc494: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc490) {
            ctx->pc = 0x1DC4A8u;
            goto label_1dc4a8;
        }
    }
    ctx->pc = 0x1DC498u;
    // 0x1dc498: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC498u;
    {
        const bool branch_taken_0x1dc498 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC498u;
        // 0x1dc49c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc498) {
            ctx->pc = 0x1DC4A8u;
            goto label_1dc4a8;
        }
    }
    ctx->pc = 0x1DC4A0u;
    // 0x1dc4a0: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4A0u;
    {
        const bool branch_taken_0x1dc4a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4A0u;
        // 0x1dc4a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4a0) {
            ctx->pc = 0x1DC4B0u;
            goto label_1dc4b0;
        }
    }
    ctx->pc = 0x1DC4A8u;
label_1dc4a8:
    // 0x1dc4a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dc4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc4ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dc4b0:
    // 0x1dc4b0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC4B0u;
    {
        const bool branch_taken_0x1dc4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4B0u;
        // 0x1dc4b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4b0) {
            ctx->pc = 0x1DC4D0u;
            goto label_1dc4d0;
        }
    }
    ctx->pc = 0x1DC4B8u;
    // 0x1dc4b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC4B8u;
    {
        const bool branch_taken_0x1dc4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4B8u;
        // 0x1dc4bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4b8) {
            ctx->pc = 0x1DC4E0u;
            goto label_1dc4e0;
        }
    }
    ctx->pc = 0x1DC4C0u;
    // 0x1dc4c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DC4C0u;
    SET_GPR_U32(ctx, 31, 0x1DC4C8u);
    ctx->pc = 0x1DC4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4C0u;
    // 0x1dc4c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DC4C0u, 0x1DC4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4C8u;
label_1dc4c8:
    // 0x1dc4c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC4C8u;
    {
        const bool branch_taken_0x1dc4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4C8u;
        // 0x1dc4cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4c8) {
            ctx->pc = 0x1DC4E0u;
            goto label_1dc4e0;
        }
    }
    ctx->pc = 0x1DC4D0u;
label_1dc4d0:
    // 0x1dc4d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4D0u;
    {
        const bool branch_taken_0x1dc4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc4d0) {
            ctx->pc = 0x1DC4E0u;
            goto label_1dc4e0;
        }
    }
    ctx->pc = 0x1DC4D8u;
    // 0x1dc4d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DC4D8u;
    SET_GPR_U32(ctx, 31, 0x1DC4E0u);
    ctx->pc = 0x1DC4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4D8u;
    // 0x1dc4dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DC4D8u, 0x1DC4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4E0u;
label_1dc4e0:
    // 0x1dc4e0: 0x1660003f  bnez        $s3, . + 4 + (0x3F << 2)
    ctx->pc = 0x1DC4E0u;
    {
        const bool branch_taken_0x1dc4e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4E0u;
        // 0x1dc4e4: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4e0) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC4E8u;
    // 0x1dc4e8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1dc4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1dc4ec: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x1dc4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dc4f0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DC4F0u;
    {
        const bool branch_taken_0x1dc4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4F0u;
        // 0x1dc4f4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4f0) {
            ctx->pc = 0x1DC568u;
            goto label_1dc568;
        }
    }
    ctx->pc = 0x1DC4F8u;
    // 0x1dc4f8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1dc4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dc4fc: 0x978bd812  lhu         $t3, -0x27EE($gp)
    ctx->pc = 0x1dc4fcu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957074)));
    // 0x1dc500: 0x3c0d0094  lui         $t5, 0x94
    ctx->pc = 0x1dc500u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)148 << 16));
    // 0x1dc504: 0x240c0090  addiu       $t4, $zero, 0x90
    ctx->pc = 0x1dc504u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_1dc508:
    // 0x1dc508: 0x2c620048  sltiu       $v0, $v1, 0x48
    ctx->pc = 0x1dc508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x1dc50c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DC50Cu;
    {
        const bool branch_taken_0x1dc50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC50Cu;
        // 0x1dc510: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc50c) {
            ctx->pc = 0x1DC550u;
            goto label_1dc550;
        }
    }
    ctx->pc = 0x1DC514u;
    // 0x1dc514: 0xcc4018  mult        $t0, $a2, $t4
    ctx->pc = 0x1dc514u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1dc518: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1dc518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc51c: 0x25aafef0  addiu       $t2, $t5, -0x110
    ctx->pc = 0x1dc51cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967024));
    // 0x1dc520: 0x3409ffff  ori         $t1, $zero, 0xFFFF
    ctx->pc = 0x1dc520u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc524: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x1dc524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1dc528:
    // 0x1dc528: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1dc528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1dc52c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1dc52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1dc530: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1dc530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1dc534: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1dc534u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc538: 0x50690001  beql        $v1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DC538u;
    {
        const bool branch_taken_0x1dc538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x1dc538) {
            ctx->pc = 0x1DC53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC538u;
            // 0x1dc53c: 0xa4470000  sh          $a3, 0x0($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC540u;
            goto label_1dc540;
        }
    }
    ctx->pc = 0x1DC540u;
label_1dc540:
    // 0x1dc540: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1dc540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1dc544: 0x2c820048  sltiu       $v0, $a0, 0x48
    ctx->pc = 0x1dc544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x1dc548: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DC548u;
    {
        const bool branch_taken_0x1dc548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC548u;
        // 0x1dc54c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc548) {
            ctx->pc = 0x1DC528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc528;
        }
    }
    ctx->pc = 0x1DC550u;
label_1dc550:
    // 0x1dc550: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dc550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dc554: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x1dc554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dc558: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1DC558u;
    {
        const bool branch_taken_0x1dc558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC558u;
        // 0x1dc55c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc558) {
            ctx->pc = 0x1DC508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc508;
        }
    }
    ctx->pc = 0x1DC560u;
    // 0x1dc560: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1dc560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1dc564: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1dc564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1dc568:
    // 0x1dc568: 0x1660001d  bnez        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DC568u;
    {
        const bool branch_taken_0x1dc568 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC568u;
        // 0x1dc56c: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc568) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC570u;
    // 0x1dc570: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dc570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dc574: 0x240400d7  addiu       $a0, $zero, 0xD7
    ctx->pc = 0x1dc574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x1dc578: 0x2462fef0  addiu       $v0, $v1, -0x110
    ctx->pc = 0x1dc578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967024));
    // 0x1dc57c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x1dc57cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc580: 0x244301ae  addiu       $v1, $v0, 0x1AE
    ctx->pc = 0x1dc580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 430));
    // 0x1dc584: 0x3c0500d6  lui         $a1, 0xD6
    ctx->pc = 0x1dc584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)214 << 16));
    // 0x1dc588: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1dc588u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1dc58c: 0x0  nop
    ctx->pc = 0x1dc58cu;
    // NOP
label_1dc590:
    // 0x1dc590: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1dc590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dc594: 0x14470007  bne         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC594u;
    {
        const bool branch_taken_0x1dc594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x1DC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC594u;
        // 0x1dc598: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc594) {
            ctx->pc = 0x1DC5B4u;
            goto label_1dc5b4;
        }
    }
    ctx->pc = 0x1DC59Cu;
    // 0x1dc59c: 0x288200d7  slti        $v0, $a0, 0xD7
    ctx->pc = 0x1dc59cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)215) ? 1 : 0);
    // 0x1dc5a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC5A0u;
    {
        const bool branch_taken_0x1dc5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5A0u;
        // 0x1dc5a4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5a0) {
            ctx->pc = 0x1DC5B4u;
            goto label_1dc5b4;
        }
    }
    ctx->pc = 0x1DC5A8u;
    // 0x1dc5a8: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x1dc5a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1dc5ac: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1dc5acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1dc5b0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1dc5b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1dc5b4:
    // 0x1dc5b4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1dc5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1dc5b8: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1dc5b8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1dc5bc: 0x1c80fff4  bgtz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DC5BCu;
    {
        const bool branch_taken_0x1dc5bc = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x1DC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5BCu;
        // 0x1dc5c0: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5bc) {
            ctx->pc = 0x1DC590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc590;
        }
    }
    ctx->pc = 0x1DC5C4u;
    // 0x1dc5c4: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC5C4u;
    {
        const bool branch_taken_0x1dc5c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5C4u;
        // 0x1dc5c8: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5c4) {
            ctx->pc = 0x1DC5E0u;
            goto label_1dc5e0;
        }
    }
    ctx->pc = 0x1DC5CCu;
    // 0x1dc5cc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DC5CCu;
    SET_GPR_U32(ctx, 31, 0x1DC5D4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DC5CCu, 0x1DC5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5D4u;
label_1dc5d4:
    // 0x1dc5d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dc5d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc5d8: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DC5D8u;
    {
        const bool branch_taken_0x1dc5d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5D8u;
        // 0x1dc5dc: 0x8f84d814  lw          $a0, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5d8) {
            ctx->pc = 0x1DC66Cu;
            goto label_1dc66c;
        }
    }
    ctx->pc = 0x1DC5E0u;
label_1dc5e0:
    // 0x1dc5e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC5E0u;
    {
        const bool branch_taken_0x1dc5e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc5e0) {
            ctx->pc = 0x1DC5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC5E0u;
            // 0x1dc5e4: 0x8f84d818  lw          $a0, -0x27E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC5F4u;
            goto label_1dc5f4;
        }
    }
    ctx->pc = 0x1DC5E8u;
    // 0x1dc5e8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DC5E8u;
    SET_GPR_U32(ctx, 31, 0x1DC5F0u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DC5E8u, 0x1DC5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5F0u;
label_1dc5f0:
    // 0x1dc5f0: 0x8f84d818  lw          $a0, -0x27E8($gp)
    ctx->pc = 0x1dc5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
label_1dc5f4:
    // 0x1dc5f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC5F4u;
    {
        const bool branch_taken_0x1dc5f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc5f4) {
            ctx->pc = 0x1DC5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC5F4u;
            // 0x1dc5f8: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC608u;
            goto label_1dc608;
        }
    }
    ctx->pc = 0x1DC5FCu;
    // 0x1dc5fc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DC5FCu;
    SET_GPR_U32(ctx, 31, 0x1DC604u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DC5FCu, 0x1DC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC604u;
label_1dc604:
    // 0x1dc604: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1dc604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_1dc608:
    // 0x1dc608: 0x24050240  addiu       $a1, $zero, 0x240
    ctx->pc = 0x1dc608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x1dc60c: 0x2484f320  addiu       $a0, $a0, -0xCE0
    ctx->pc = 0x1dc60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964000));
    // 0x1dc610: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc614: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1dc614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc618: 0xa780d80a  sh          $zero, -0x27F6($gp)
    ctx->pc = 0x1dc618u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957066), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc61c: 0xa780d80c  sh          $zero, -0x27F4($gp)
    ctx->pc = 0x1dc61cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957068), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc620: 0xa780d80e  sh          $zero, -0x27F2($gp)
    ctx->pc = 0x1dc620u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957070), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc624: 0xa780d810  sh          $zero, -0x27F0($gp)
    ctx->pc = 0x1dc624u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957072), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc628: 0xa780d812  sh          $zero, -0x27EE($gp)
    ctx->pc = 0x1dc628u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957074), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc62c: 0xaf80d814  sw          $zero, -0x27EC($gp)
    ctx->pc = 0x1dc62cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957076), GPR_U32(ctx, 0));
    // 0x1dc630: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC630u;
    SET_GPR_U32(ctx, 31, 0x1DC638u);
    ctx->pc = 0x1DC634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC630u;
    // 0x1dc634: 0xaf80d818  sw          $zero, -0x27E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957080), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC630u, 0x1DC638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC638u;
label_1dc638:
    // 0x1dc638: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1dc638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1dc63c: 0x24050990  addiu       $a1, $zero, 0x990
    ctx->pc = 0x1dc63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2448));
    // 0x1dc640: 0x2444f560  addiu       $a0, $v0, -0xAA0
    ctx->pc = 0x1dc640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964576));
    // 0x1dc644: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1dc644u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc648: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC648u;
    SET_GPR_U32(ctx, 31, 0x1DC650u);
    ctx->pc = 0x1DC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC648u;
    // 0x1dc64c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC648u, 0x1DC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC650u;
label_1dc650:
    // 0x1dc650: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dc650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dc654: 0x240501b0  addiu       $a1, $zero, 0x1B0
    ctx->pc = 0x1dc654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
    // 0x1dc658: 0x2464fef0  addiu       $a0, $v1, -0x110
    ctx->pc = 0x1dc658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967024));
    // 0x1dc65c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1dc65cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc660: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC660u;
    SET_GPR_U32(ctx, 31, 0x1DC668u);
    ctx->pc = 0x1DC664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC660u;
    // 0x1dc664: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC660u, 0x1DC668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC668u;
label_1dc668:
    // 0x1dc668: 0xa380d809  sb          $zero, -0x27F7($gp)
    ctx->pc = 0x1dc668u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957065), (uint8_t)GPR_U32(ctx, 0));
label_1dc66c:
    // 0x1dc66c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1dc66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc670: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1dc670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dc674: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1dc674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dc678: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1dc678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dc67c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1dc67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dc680: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1dc680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dc684: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1dc684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dc688: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dc688u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dc68c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1dc68cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dc690: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1dc690u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc694: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dc694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc698: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC698u;
        // 0x1dc69c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC6A0u;
}
