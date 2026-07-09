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

// Function: FUN_007feab8
// Address: 0x7feab8 - 0x7fec48
void FUN_007feab8_0x7feab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007feab8_0x7feab8");
#endif

    switch (ctx->pc) {
        case 0x7feb0cu: goto label_7feb0c;
        case 0x7feb30u: goto label_7feb30;
        default: break;
    }

    ctx->pc = 0x7feab8u;

    // 0x7feab8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7feab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7feabc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7feabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7feac0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7feac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7feac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7feac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feac8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7feac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7feacc: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x7feaccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7fead0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7fead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7fead4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7fead4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fead8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7fead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7feadc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7feadcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7feae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7feae4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7feae4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7feae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feaec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7feaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7feaf0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7feaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7feaf4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7feaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7feaf8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7feaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7feafc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7feafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7feb00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7feb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7feb04: 0xc200600  jal         func_801800
    ctx->pc = 0x7FEB04u;
    SET_GPR_U32(ctx, 31, 0x7FEB0Cu);
    ctx->pc = 0x7FEB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEB04u;
    // 0x7feb08: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FEB04u, 0x7FEB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEB0Cu;
label_7feb0c:
    // 0x7feb0c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7feb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7feb10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7feb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feb14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7feb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7feb18: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7feb18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7feb1c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7feb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7feb20: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7feb20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7feb24: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7feb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7feb28: 0xc200600  jal         func_801800
    ctx->pc = 0x7FEB28u;
    SET_GPR_U32(ctx, 31, 0x7FEB30u);
    ctx->pc = 0x7FEB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEB28u;
    // 0x7feb2c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FEB28u, 0x7FEB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEB30u;
label_7feb30:
    // 0x7feb30: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7feb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7feb34: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x7feb34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7feb38: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x7FEB38u;
    {
        const bool branch_taken_0x7feb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEB38u;
        // 0x7feb3c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feb38) {
            ctx->pc = 0x7FEC24u;
            goto label_7fec24;
        }
    }
    ctx->pc = 0x7FEB40u;
    // 0x7feb40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7feb40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7feb44: 0x24421820  addiu       $v0, $v0, 0x1820
    ctx->pc = 0x7feb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6176));
    // 0x7feb48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7feb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7feb4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7feb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7feb50: 0x800008  jr          $a0
    ctx->pc = 0x7FEB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7FEB58u: goto label_7feb58;
            case 0x7FEB68u: goto label_7feb68;
            case 0x7FEB78u: goto label_7feb78;
            case 0x7FEB88u: goto label_7feb88;
            case 0x7FEB98u: goto label_7feb98;
            case 0x7FEBA8u: goto label_7feba8;
            case 0x7FEBB8u: goto label_7febb8;
            case 0x7FEBC8u: goto label_7febc8;
            case 0x7FEBF0u: goto label_7febf0;
            case 0x7FEC0Cu: goto label_7fec0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FEB50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7FEB58u;
label_7feb58:
    // 0x7feb58: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7feb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7feb5c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7feb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7feb60: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7FEB60u;
    {
        const bool branch_taken_0x7feb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEB60u;
        // 0x7feb64: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feb60) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEB68u;
label_7feb68:
    // 0x7feb68: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7feb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7feb6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7feb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7feb70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7FEB70u;
    {
        const bool branch_taken_0x7feb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEB70u;
        // 0x7feb74: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feb70) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEB78u;
label_7feb78:
    // 0x7feb78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7feb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7feb7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7feb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7feb80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7FEB80u;
    {
        const bool branch_taken_0x7feb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEB80u;
        // 0x7feb84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feb80) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEB88u;
label_7feb88:
    // 0x7feb88: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7feb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7feb8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7feb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7feb90: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7FEB90u;
    {
        const bool branch_taken_0x7feb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEB90u;
        // 0x7feb94: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feb90) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEB98u;
label_7feb98:
    // 0x7feb98: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7feb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7feb9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7feb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7feba0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7FEBA0u;
    {
        const bool branch_taken_0x7feba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEBA0u;
        // 0x7feba4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feba0) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEBA8u;
label_7feba8:
    // 0x7feba8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7feba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7febac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7febacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7febb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7FEBB0u;
    {
        const bool branch_taken_0x7febb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEBB0u;
        // 0x7febb4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7febb0) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEBB8u;
label_7febb8:
    // 0x7febb8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7febb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7febbc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7febbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7febc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7FEBC0u;
    {
        const bool branch_taken_0x7febc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEBC0u;
        // 0x7febc4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7febc0) {
            ctx->pc = 0x7FEBD4u;
            goto label_7febd4;
        }
    }
    ctx->pc = 0x7FEBC8u;
label_7febc8:
    // 0x7febc8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7febc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7febcc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7febccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7febd0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x7febd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7febd4:
    // 0x7febd4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7febd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7febd8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7febd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7febdc: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7febdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7febe0: 0xae640008  sw          $a0, 0x8($s3)
    ctx->pc = 0x7febe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    // 0x7febe4: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x7febe4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x7febe8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7FEBE8u;
    {
        const bool branch_taken_0x7febe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEBE8u;
        // 0x7febec: 0xae650004  sw          $a1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7febe8) {
            ctx->pc = 0x7FEC24u;
            goto label_7fec24;
        }
    }
    ctx->pc = 0x7FEBF0u;
label_7febf0:
    // 0x7febf0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7febf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7febf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7febf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7febf8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7febf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7febfc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7febfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fec00: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7fec00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7fec04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7FEC04u;
    {
        const bool branch_taken_0x7fec04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEC04u;
        // 0x7fec08: 0xae640004  sw          $a0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fec04) {
            ctx->pc = 0x7FEC20u;
            goto label_7fec20;
        }
    }
    ctx->pc = 0x7FEC0Cu;
label_7fec0c:
    // 0x7fec0c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7fec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7fec10: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7fec14: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fec14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fec18: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7fec18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7fec1c: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x7fec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_7fec20:
    // 0x7fec20: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x7fec20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_7fec24:
    // 0x7fec24: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7fec24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7fec28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fec2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7fec2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fec30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7fec30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fec34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7fec34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fec38: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7fec38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fec3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fec3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fec40: 0x3e00008  jr          $ra
    ctx->pc = 0x7FEC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEC40u;
        // 0x7fec44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FEC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FEC48u;
}
