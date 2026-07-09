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

// Function: FUN_005aaf48
// Address: 0x5aaf48 - 0x5ab130
void FUN_005aaf48_0x5aaf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005aaf48_0x5aaf48");
#endif

    switch (ctx->pc) {
        case 0x5aafb0u: goto label_5aafb0;
        case 0x5aafb8u: goto label_5aafb8;
        case 0x5ab038u: goto label_5ab038;
        case 0x5ab050u: goto label_5ab050;
        case 0x5ab090u: goto label_5ab090;
        case 0x5ab0a8u: goto label_5ab0a8;
        case 0x5ab0c0u: goto label_5ab0c0;
        case 0x5ab0d4u: goto label_5ab0d4;
        default: break;
    }

    ctx->pc = 0x5aaf48u;

    // 0x5aaf48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5aaf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5aaf4c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5aaf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5aaf50: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5aaf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5aaf54: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5aaf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5aaf58: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5aaf58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aaf5c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5aaf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5aaf60: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5aaf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5aaf64: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x5aaf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x5aaf68: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5aaf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5aaf6c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5aaf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5aaf70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5aaf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5aaf74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aaf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aaf78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5aaf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5aaf7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5aaf7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaf80: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5aaf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5aaf84: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5aaf84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaf88: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5aaf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5aaf8c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5aaf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5aaf90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5aaf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5aaf94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aaf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aaf98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5aaf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5aaf9c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5AAF9Cu;
    {
        const bool branch_taken_0x5aaf9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAF9Cu;
        // 0x5aafa0: 0x30f600ff  andi        $s6, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaf9c) {
            ctx->pc = 0x5AAFCCu;
            goto label_5aafcc;
        }
    }
    ctx->pc = 0x5AAFA4u;
    // 0x5aafa4: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5AAFA4u;
    {
        const bool branch_taken_0x5aafa4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5AAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAFA4u;
        // 0x5aafa8: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aafa4) {
            ctx->pc = 0x5AAFCCu;
            goto label_5aafcc;
        }
    }
    ctx->pc = 0x5AAFACu;
    // 0x5aafac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aafacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aafb0:
    // 0x5aafb0: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x5AAFB0u;
    SET_GPR_U32(ctx, 31, 0x5AAFB8u);
    ctx->pc = 0x5AAFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAFB0u;
    // 0x5aafb4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x5AAFB0u, 0x5AAFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAFB8u;
label_5aafb8:
    // 0x5aafb8: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x5aafb8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5aafbc: 0x0  nop
    ctx->pc = 0x5aafbcu;
    // NOP
    // 0x5aafc0: 0x0  nop
    ctx->pc = 0x5aafc0u;
    // NOP
    // 0x5aafc4: 0x1e60fffa  bgtz        $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5AAFC4u;
    {
        const bool branch_taken_0x5aafc4 = (GPR_S32(ctx, 19) > 0);
        ctx->pc = 0x5AAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAFC4u;
        // 0x5aafc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aafc4) {
            ctx->pc = 0x5AAFB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aafb0;
        }
    }
    ctx->pc = 0x5AAFCCu;
label_5aafcc:
    // 0x5aafcc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5aafccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5aafd0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5aafd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5aafd4: 0x202a018  mult        $s4, $s0, $v0
    ctx->pc = 0x5aafd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x5aafd8: 0x2477d288  addiu       $s7, $v1, -0x2D78
    ctx->pc = 0x5aafd8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955656));
    // 0x5aafdc: 0x26fe0030  addiu       $fp, $s7, 0x30
    ctx->pc = 0x5aafdcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 48));
    // 0x5aafe0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5aafe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5aafe4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5aafe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aafe8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aafe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aafec: 0x2971021  addu        $v0, $s4, $s7
    ctx->pc = 0x5aafecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x5aaff0: 0x29e1821  addu        $v1, $s4, $fp
    ctx->pc = 0x5aaff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
    // 0x5aaff4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5aaff4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5aaff8: 0x12450021  beq         $s2, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x5AAFF8u;
    {
        const bool branch_taken_0x5aaff8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        ctx->pc = 0x5AAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAFF8u;
        // 0x5aaffc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaff8) {
            ctx->pc = 0x5AB080u;
            goto label_5ab080;
        }
    }
    ctx->pc = 0x5AB000u;
    // 0x5ab000: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x5ab000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ab004: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AB004u;
    {
        const bool branch_taken_0x5ab004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB004u;
        // 0x5ab008: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab004) {
            ctx->pc = 0x5AB01Cu;
            goto label_5ab01c;
        }
    }
    ctx->pc = 0x5AB00Cu;
    // 0x5ab00c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5AB00Cu;
    {
        const bool branch_taken_0x5ab00c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB00Cu;
        // 0x5ab010: 0x10a880  sll         $s5, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab00c) {
            ctx->pc = 0x5AB02Cu;
            goto label_5ab02c;
        }
    }
    ctx->pc = 0x5AB014u;
    // 0x5ab014: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5AB014u;
    {
        const bool branch_taken_0x5ab014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB014u;
        // 0x5ab018: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab014) {
            ctx->pc = 0x5AB0F4u;
            goto label_5ab0f4;
        }
    }
    ctx->pc = 0x5AB01Cu;
label_5ab01c:
    // 0x5ab01c: 0x1242002a  beq         $s2, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5AB01Cu;
    {
        const bool branch_taken_0x5ab01c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB01Cu;
        // 0x5ab020: 0x10a880  sll         $s5, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab01c) {
            ctx->pc = 0x5AB0C8u;
            goto label_5ab0c8;
        }
    }
    ctx->pc = 0x5AB024u;
    // 0x5ab024: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5AB024u;
    {
        const bool branch_taken_0x5ab024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB024u;
        // 0x5ab028: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab024) {
            ctx->pc = 0x5AB0F4u;
            goto label_5ab0f4;
        }
    }
    ctx->pc = 0x5AB02Cu;
label_5ab02c:
    // 0x5ab02c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5AB02Cu;
    {
        const bool branch_taken_0x5ab02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB02Cu;
        // 0x5ab030: 0x112e00  sll         $a1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab02c) {
            ctx->pc = 0x5AB044u;
            goto label_5ab044;
        }
    }
    ctx->pc = 0x5AB034u;
    // 0x5ab034: 0x0  nop
    ctx->pc = 0x5ab034u;
    // NOP
label_5ab038:
    // 0x5ab038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ab038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab03c: 0x51880a  movz        $s1, $v0, $s1
    ctx->pc = 0x5ab03cu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x5ab040: 0x112e00  sll         $a1, $s1, 24
    ctx->pc = 0x5ab040u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
label_5ab044:
    // 0x5ab044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ab044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab048: 0xc169d3e  jal         func_5A74F8
    ctx->pc = 0x5AB048u;
    SET_GPR_U32(ctx, 31, 0x5AB050u);
    ctx->pc = 0x5AB04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB048u;
    // 0x5ab04c: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A74F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A74F8u, 0x5AB048u, 0x5AB050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB050u;
label_5ab050:
    // 0x5ab050: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5AB050u;
    {
        const bool branch_taken_0x5ab050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB050u;
        // 0x5ab054: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab050) {
            ctx->pc = 0x5AB038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab038;
        }
    }
    ctx->pc = 0x5AB058u;
    // 0x5ab058: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5ab058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5ab05c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5ab05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ab060: 0x2483d288  addiu       $v1, $a0, -0x2D78
    ctx->pc = 0x5ab060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955656));
    // 0x5ab064: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5ab064u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab068: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5ab068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5ab06c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x5ab06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ab070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ab070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ab074: 0xac930000  sw          $s3, 0x0($a0)
    ctx->pc = 0x5ab074u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 19));
    // 0x5ab078: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5AB078u;
    {
        const bool branch_taken_0x5ab078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB078u;
        // 0x5ab07c: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab078) {
            ctx->pc = 0x5AB0F0u;
            goto label_5ab0f0;
        }
    }
    ctx->pc = 0x5AB080u;
label_5ab080:
    // 0x5ab080: 0x16320005  bne         $s1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AB080u;
    {
        const bool branch_taken_0x5ab080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x5AB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB080u;
        // 0x5ab084: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab080) {
            ctx->pc = 0x5AB098u;
            goto label_5ab098;
        }
    }
    ctx->pc = 0x5AB088u;
    // 0x5ab088: 0xc16a734  jal         func_5A9CD0
    ctx->pc = 0x5AB088u;
    SET_GPR_U32(ctx, 31, 0x5AB090u);
    ctx->pc = 0x5AB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB088u;
    // 0x5ab08c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9CD0u, 0x5AB088u, 0x5AB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB090u;
label_5ab090:
    // 0x5ab090: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5AB090u;
    {
        const bool branch_taken_0x5ab090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB090u;
        // 0x5ab094: 0x10a880  sll         $s5, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab090) {
            ctx->pc = 0x5AB0ACu;
            goto label_5ab0ac;
        }
    }
    ctx->pc = 0x5AB098u;
label_5ab098:
    // 0x5ab098: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AB098u;
    {
        const bool branch_taken_0x5ab098 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB098u;
        // 0x5ab09c: 0x10a880  sll         $s5, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab098) {
            ctx->pc = 0x5AB0ACu;
            goto label_5ab0ac;
        }
    }
    ctx->pc = 0x5AB0A0u;
    // 0x5ab0a0: 0xc16a76a  jal         func_5A9DA8
    ctx->pc = 0x5AB0A0u;
    SET_GPR_U32(ctx, 31, 0x5AB0A8u);
    ctx->pc = 0x5AB0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB0A0u;
    // 0x5ab0a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9DA8u, 0x5AB0A0u, 0x5AB0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB0A8u;
label_5ab0a8:
    // 0x5ab0a8: 0x10a880  sll         $s5, $s0, 2
    ctx->pc = 0x5ab0a8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5ab0ac:
    // 0x5ab0ac: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x5AB0ACu;
    {
        const bool branch_taken_0x5ab0ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB0ACu;
        // 0x5ab0b0: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab0ac) {
            ctx->pc = 0x5AB0F4u;
            goto label_5ab0f4;
        }
    }
    ctx->pc = 0x5AB0B4u;
    // 0x5ab0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ab0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab0b8: 0xc169dc2  jal         func_5A7708
    ctx->pc = 0x5AB0B8u;
    SET_GPR_U32(ctx, 31, 0x5AB0C0u);
    ctx->pc = 0x5AB0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB0B8u;
    // 0x5ab0bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7708u, 0x5AB0B8u, 0x5AB0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB0C0u;
label_5ab0c0:
    // 0x5ab0c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5AB0C0u;
    {
        const bool branch_taken_0x5ab0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB0C0u;
        // 0x5ab0c4: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab0c0) {
            ctx->pc = 0x5AB0F4u;
            goto label_5ab0f4;
        }
    }
    ctx->pc = 0x5AB0C8u;
label_5ab0c8:
    // 0x5ab0c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5ab0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab0cc: 0xc16aa78  jal         func_5AA9E0
    ctx->pc = 0x5AB0CCu;
    SET_GPR_U32(ctx, 31, 0x5AB0D4u);
    ctx->pc = 0x5AB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB0CCu;
    // 0x5ab0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA9E0u, 0x5AB0CCu, 0x5AB0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB0D4u;
label_5ab0d4:
    // 0x5ab0d4: 0x10a880  sll         $s5, $s0, 2
    ctx->pc = 0x5ab0d4u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5ab0d8: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x5ab0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x5ab0dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5ab0dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab0e0: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x5ab0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x5ab0e4: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x5ab0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x5ab0e8: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x5ab0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x5ab0ec: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x5ab0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_5ab0f0:
    // 0x5ab0f0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5ab0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_5ab0f4:
    // 0x5ab0f4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5ab0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ab0f8: 0x2462d288  addiu       $v0, $v1, -0x2D78
    ctx->pc = 0x5ab0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955656));
    // 0x5ab0fc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5ab0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ab100: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x5ab100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5ab104: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5ab104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ab108: 0xac530028  sw          $s3, 0x28($v0)
    ctx->pc = 0x5ab108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 19));
    // 0x5ab10c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5ab10cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ab110: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5ab110u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ab114: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5ab114u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ab118: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5ab118u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ab11c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5ab11cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ab120: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5ab120u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ab124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ab124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ab128: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB128u;
        // 0x5ab12c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB130u;
}
