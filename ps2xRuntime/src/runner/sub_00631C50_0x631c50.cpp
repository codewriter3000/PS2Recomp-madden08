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

// Function: sub_00631C50
// Address: 0x631c50 - 0x631fd0
void sub_00631C50_0x631c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00631C50_0x631c50");
#endif

    switch (ctx->pc) {
        case 0x631c74u: goto label_631c74;
        case 0x631c80u: goto label_631c80;
        case 0x631d88u: goto label_631d88;
        case 0x631d98u: goto label_631d98;
        case 0x631de4u: goto label_631de4;
        case 0x631e08u: goto label_631e08;
        case 0x631e58u: goto label_631e58;
        case 0x631f00u: goto label_631f00;
        case 0x631f20u: goto label_631f20;
        case 0x631f98u: goto label_631f98;
        default: break;
    }

    ctx->pc = 0x631c50u;

    // 0x631c50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x631c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x631c54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x631c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x631c58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x631c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x631c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x631c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631c60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x631c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x631c64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x631c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631c68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x631c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x631c6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631C6Cu;
    SET_GPR_U32(ctx, 31, 0x631C74u);
    ctx->pc = 0x631C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631C6Cu;
    // 0x631c70: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631C6Cu, 0x631C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C74u;
label_631c74:
    // 0x631c74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x631c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631c78: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x631C78u;
    SET_GPR_U32(ctx, 31, 0x631C80u);
    ctx->pc = 0x631C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631C78u;
    // 0x631c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x631C78u, 0x631C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C80u;
label_631c80:
    // 0x631c80: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x631C80u;
    {
        const bool branch_taken_0x631c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631c80) {
            ctx->pc = 0x631C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631C80u;
            // 0x631c84: 0x92220064  lbu         $v0, 0x64($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631CD8u;
            goto label_631cd8;
        }
    }
    ctx->pc = 0x631C88u;
    // 0x631c88: 0x92220066  lbu         $v0, 0x66($s1)
    ctx->pc = 0x631c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 102)));
    // 0x631c8c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x631c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x631c90: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x631C90u;
    {
        const bool branch_taken_0x631c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631c90) {
            ctx->pc = 0x631C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631C90u;
            // 0x631c94: 0x92220064  lbu         $v0, 0x64($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631CD8u;
            goto label_631cd8;
        }
    }
    ctx->pc = 0x631C98u;
    // 0x631c98: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x631c98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x631c9c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x631C9Cu;
    {
        const bool branch_taken_0x631c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631c9c) {
            ctx->pc = 0x631CC4u;
            goto label_631cc4;
        }
    }
    ctx->pc = 0x631CA4u;
    // 0x631ca4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x631ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x631ca8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x631ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x631cac: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x631CACu;
    {
        const bool branch_taken_0x631cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x631cac) {
            ctx->pc = 0x631CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631CACu;
            // 0x631cb0: 0x92220064  lbu         $v0, 0x64($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631CD8u;
            goto label_631cd8;
        }
    }
    ctx->pc = 0x631CB4u;
    // 0x631cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x631cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631cb8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x631cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x631cbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x631CBCu;
    {
        const bool branch_taken_0x631cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631CBCu;
        // 0x631cc0: 0xa2020034  sb          $v0, 0x34($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631cbc) {
            ctx->pc = 0x631CD4u;
            goto label_631cd4;
        }
    }
    ctx->pc = 0x631CC4u;
label_631cc4:
    // 0x631cc4: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x631CC4u;
    {
        const bool branch_taken_0x631cc4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x631CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631CC4u;
        // 0x631cc8: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631cc4) {
            ctx->pc = 0x631CD4u;
            goto label_631cd4;
        }
    }
    ctx->pc = 0x631CCCu;
    // 0x631ccc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x631CCCu;
    {
        const bool branch_taken_0x631ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631ccc) {
            ctx->pc = 0x631CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631CCCu;
            // 0x631cd0: 0xa2000034  sb          $zero, 0x34($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631CD4u;
            goto label_631cd4;
        }
    }
    ctx->pc = 0x631CD4u;
label_631cd4:
    // 0x631cd4: 0x92220064  lbu         $v0, 0x64($s1)
    ctx->pc = 0x631cd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
label_631cd8:
    // 0x631cd8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x631cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x631cdc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x631CDCu;
    {
        const bool branch_taken_0x631cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631cdc) {
            ctx->pc = 0x631CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631CDCu;
            // 0x631ce0: 0x92220065  lbu         $v0, 0x65($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 101)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631D18u;
            goto label_631d18;
        }
    }
    ctx->pc = 0x631CE4u;
    // 0x631ce4: 0x92020089  lbu         $v0, 0x89($s0)
    ctx->pc = 0x631ce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 137)));
    // 0x631ce8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x631CE8u;
    {
        const bool branch_taken_0x631ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631ce8) {
            ctx->pc = 0x631CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631CE8u;
            // 0x631cec: 0x92220065  lbu         $v0, 0x65($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 101)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631D18u;
            goto label_631d18;
        }
    }
    ctx->pc = 0x631CF0u;
    // 0x631cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x631cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631cf4: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x631cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x631cf8: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x631CF8u;
    {
        const bool branch_taken_0x631cf8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x631CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631CF8u;
        // 0x631cfc: 0xa202008a  sb          $v0, 0x8A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 138), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631cf8) {
            ctx->pc = 0x631D14u;
            goto label_631d14;
        }
    }
    ctx->pc = 0x631D00u;
    // 0x631d00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x631d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x631d04: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x631d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x631d08: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x631d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x631d0c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x631d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x631d10: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x631d10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_631d14:
    // 0x631d14: 0x92220065  lbu         $v0, 0x65($s1)
    ctx->pc = 0x631d14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 101)));
label_631d18:
    // 0x631d18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x631d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x631d1c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x631D1Cu;
    {
        const bool branch_taken_0x631d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x631D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631D1Cu;
        // 0x631d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631d1c) {
            ctx->pc = 0x631D50u;
            goto label_631d50;
        }
    }
    ctx->pc = 0x631D24u;
    // 0x631d24: 0x9202008a  lbu         $v0, 0x8A($s0)
    ctx->pc = 0x631d24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 138)));
    // 0x631d28: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x631D28u;
    {
        const bool branch_taken_0x631d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631d28) {
            ctx->pc = 0x631D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631D28u;
            // 0x631d2c: 0xa2000089  sb          $zero, 0x89($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 137), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631D48u;
            goto label_631d48;
        }
    }
    ctx->pc = 0x631D30u;
    // 0x631d30: 0x92020089  lbu         $v0, 0x89($s0)
    ctx->pc = 0x631d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 137)));
    // 0x631d34: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x631D34u;
    {
        const bool branch_taken_0x631d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631d34) {
            ctx->pc = 0x631D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631D34u;
            // 0x631d38: 0xa2000089  sb          $zero, 0x89($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 137), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631D48u;
            goto label_631d48;
        }
    }
    ctx->pc = 0x631D3Cu;
    // 0x631d3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x631d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631d40: 0xa2020085  sb          $v0, 0x85($s0)
    ctx->pc = 0x631d40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 2));
    // 0x631d44: 0xa2000089  sb          $zero, 0x89($s0)
    ctx->pc = 0x631d44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 137), (uint8_t)GPR_U32(ctx, 0));
label_631d48:
    // 0x631d48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x631D48u;
    {
        const bool branch_taken_0x631d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631D48u;
        // 0x631d4c: 0xa200008a  sb          $zero, 0x8A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 138), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631d48) {
            ctx->pc = 0x631D6Cu;
            goto label_631d6c;
        }
    }
    ctx->pc = 0x631D50u;
label_631d50:
    // 0x631d50: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x631D50u;
    {
        const bool branch_taken_0x631d50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x631D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631D50u;
        // 0x631d54: 0xa202008a  sb          $v0, 0x8A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 138), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631d50) {
            ctx->pc = 0x631D6Cu;
            goto label_631d6c;
        }
    }
    ctx->pc = 0x631D58u;
    // 0x631d58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x631d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x631d5c: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x631d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x631d60: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x631d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x631d64: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x631d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x631d68: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x631d68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_631d6c:
    // 0x631d6c: 0x92030034  lbu         $v1, 0x34($s0)
    ctx->pc = 0x631d6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x631d70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x631D70u;
    {
        const bool branch_taken_0x631d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x631D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631D70u;
        // 0x631d74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631d70) {
            ctx->pc = 0x631D80u;
            goto label_631d80;
        }
    }
    ctx->pc = 0x631D78u;
    // 0x631d78: 0x5462008f  bnel        $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x631D78u;
    {
        const bool branch_taken_0x631d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x631d78) {
            ctx->pc = 0x631D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631D78u;
            // 0x631d7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631FB8u;
            goto label_631fb8;
        }
    }
    ctx->pc = 0x631D80u;
label_631d80:
    // 0x631d80: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x631D80u;
    SET_GPR_U32(ctx, 31, 0x631D88u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x631D80u, 0x631D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631D88u;
label_631d88:
    // 0x631d88: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x631D88u;
    {
        const bool branch_taken_0x631d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631d88) {
            ctx->pc = 0x631D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631D88u;
            // 0x631d8c: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x631DA8u;
            goto label_631da8;
        }
    }
    ctx->pc = 0x631D90u;
    // 0x631d90: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x631D90u;
    SET_GPR_U32(ctx, 31, 0x631D98u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x631D90u, 0x631D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631D98u;
label_631d98:
    // 0x631d98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x631d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x631d9c: 0x50430086  beql        $v0, $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x631D9Cu;
    {
        const bool branch_taken_0x631d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x631d9c) {
            ctx->pc = 0x631DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631D9Cu;
            // 0x631da0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631FB8u;
            goto label_631fb8;
        }
    }
    ctx->pc = 0x631DA4u;
    // 0x631da4: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x631da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_631da8:
    // 0x631da8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x631da8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x631dac: 0x0  nop
    ctx->pc = 0x631dacu;
    // NOP
    // 0x631db0: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x631db0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631db4: 0x0  nop
    ctx->pc = 0x631db4u;
    // NOP
    // 0x631db8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x631DB8u;
    {
        const bool branch_taken_0x631db8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x631DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631DB8u;
        // 0x631dbc: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x631db8) {
            ctx->pc = 0x631DD4u;
            goto label_631dd4;
        }
    }
    ctx->pc = 0x631DC0u;
    // 0x631dc0: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x631dc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631dc4: 0x0  nop
    ctx->pc = 0x631dc4u;
    // NOP
    // 0x631dc8: 0x45030075  bc1tl       . + 4 + (0x75 << 2)
    ctx->pc = 0x631DC8u;
    {
        const bool branch_taken_0x631dc8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x631dc8) {
            ctx->pc = 0x631DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631DC8u;
            // 0x631dcc: 0x92030034  lbu         $v1, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631FA0u;
            goto label_631fa0;
        }
    }
    ctx->pc = 0x631DD0u;
    // 0x631dd0: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x631dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_631dd4:
    // 0x631dd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x631dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631dd8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x631dd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x631ddc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x631DDCu;
    SET_GPR_U32(ctx, 31, 0x631DE4u);
    ctx->pc = 0x631DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631DDCu;
    // 0x631de0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x631DDCu, 0x631DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631DE4u;
label_631de4:
    // 0x631de4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x631de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x631de8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x631de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x631dec: 0x0  nop
    ctx->pc = 0x631decu;
    // NOP
    // 0x631df0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x631df0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631df4: 0x0  nop
    ctx->pc = 0x631df4u;
    // NOP
    // 0x631df8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x631DF8u;
    {
        const bool branch_taken_0x631df8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x631df8) {
            ctx->pc = 0x631E0Cu;
            goto label_631e0c;
        }
    }
    ctx->pc = 0x631E00u;
    // 0x631e00: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x631E00u;
    SET_GPR_U32(ctx, 31, 0x631E08u);
    ctx->pc = 0x631E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631E00u;
    // 0x631e04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x631E00u, 0x631E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631E08u;
label_631e08:
    // 0x631e08: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x631e08u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_631e0c:
    // 0x631e0c: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x631e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x631e10: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x631e10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x631e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x631e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x631e18: 0x0  nop
    ctx->pc = 0x631e18u;
    // NOP
    // 0x631e1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x631e1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631e20: 0x0  nop
    ctx->pc = 0x631e20u;
    // NOP
    // 0x631e24: 0x45020055  bc1fl       . + 4 + (0x55 << 2)
    ctx->pc = 0x631E24u;
    {
        const bool branch_taken_0x631e24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x631e24) {
            ctx->pc = 0x631E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631E24u;
            // 0x631e28: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631F7Cu;
            goto label_631f7c;
        }
    }
    ctx->pc = 0x631E2Cu;
    // 0x631e2c: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x631e2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x631e30: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x631E30u;
    {
        const bool branch_taken_0x631e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631e30) {
            ctx->pc = 0x631E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631E30u;
            // 0x631e34: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631F7Cu;
            goto label_631f7c;
        }
    }
    ctx->pc = 0x631E38u;
    // 0x631e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x631e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631e3c: 0xa200006d  sb          $zero, 0x6D($s0)
    ctx->pc = 0x631e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 0));
    // 0x631e40: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x631e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x631e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x631e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631e48: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x631e48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x631e4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x631e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631e50: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x631E50u;
    SET_GPR_U32(ctx, 31, 0x631E58u);
    ctx->pc = 0x631E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631E50u;
    // 0x631e54: 0xa2020036  sb          $v0, 0x36($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x631E50u, 0x631E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631E58u;
label_631e58:
    // 0x631e58: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x631e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x631e5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x631e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x631e60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x631e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x631e64: 0x0  nop
    ctx->pc = 0x631e64u;
    // NOP
    // 0x631e68: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x631e68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631e6c: 0x0  nop
    ctx->pc = 0x631e6cu;
    // NOP
    // 0x631e70: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x631E70u;
    {
        const bool branch_taken_0x631e70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x631e70) {
            ctx->pc = 0x631E94u;
            goto label_631e94;
        }
    }
    ctx->pc = 0x631E78u;
    // 0x631e78: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x631e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x631e7c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x631e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x631e80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x631e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x631e84: 0x441003c  bgez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x631E84u;
    {
        const bool branch_taken_0x631e84 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x631E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631E84u;
        // 0x631e88: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631e84) {
            ctx->pc = 0x631F78u;
            goto label_631f78;
        }
    }
    ctx->pc = 0x631E8Cu;
    // 0x631e8c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x631E8Cu;
    {
        const bool branch_taken_0x631e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631E8Cu;
        // 0x631e90: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631e8c) {
            ctx->pc = 0x631F78u;
            goto label_631f78;
        }
    }
    ctx->pc = 0x631E94u;
label_631e94:
    // 0x631e94: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x631e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x631e98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x631e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x631e9c: 0x0  nop
    ctx->pc = 0x631e9cu;
    // NOP
    // 0x631ea0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x631ea0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631ea4: 0x0  nop
    ctx->pc = 0x631ea4u;
    // NOP
    // 0x631ea8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x631EA8u;
    {
        const bool branch_taken_0x631ea8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x631EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631EA8u;
        // 0x631eac: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631ea8) {
            ctx->pc = 0x631EE0u;
            goto label_631ee0;
        }
    }
    ctx->pc = 0x631EB0u;
    // 0x631eb0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x631eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x631eb4: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x631eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x631eb8: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x631eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x631ebc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x631ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x631ec0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x631ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x631ec4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x631ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x631ec8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x631ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x631ecc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x631eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x631ed0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x631ED0u;
    {
        const bool branch_taken_0x631ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x631ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631ED0u;
        // 0x631ed4: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631ed0) {
            ctx->pc = 0x631F78u;
            goto label_631f78;
        }
    }
    ctx->pc = 0x631ED8u;
    // 0x631ed8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x631ED8u;
    {
        const bool branch_taken_0x631ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631ED8u;
        // 0x631edc: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631ed8) {
            ctx->pc = 0x631F74u;
            goto label_631f74;
        }
    }
    ctx->pc = 0x631EE0u;
label_631ee0:
    // 0x631ee0: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x631ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x631ee4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x631ee4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631ee8: 0x0  nop
    ctx->pc = 0x631ee8u;
    // NOP
    // 0x631eec: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x631EECu;
    {
        const bool branch_taken_0x631eec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x631eec) {
            ctx->pc = 0x631EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631EECu;
            // 0x631ef0: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631F7Cu;
            goto label_631f7c;
        }
    }
    ctx->pc = 0x631EF4u;
    // 0x631ef4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x631ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x631ef8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x631EF8u;
    SET_GPR_U32(ctx, 31, 0x631F00u);
    ctx->pc = 0x631EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631EF8u;
    // 0x631efc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x631EF8u, 0x631F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631F00u;
label_631f00:
    // 0x631f00: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x631f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x631f04: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x631f04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x631f08: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x631F08u;
    {
        const bool branch_taken_0x631f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x631f08) {
            ctx->pc = 0x631F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631F08u;
            // 0x631f0c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631F18u;
            goto label_631f18;
        }
    }
    ctx->pc = 0x631F10u;
    // 0x631f10: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x631F10u;
    {
        const bool branch_taken_0x631f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631F10u;
        // 0x631f14: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631f10) {
            ctx->pc = 0x631F74u;
            goto label_631f74;
        }
    }
    ctx->pc = 0x631F18u;
label_631f18:
    // 0x631f18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x631F18u;
    SET_GPR_U32(ctx, 31, 0x631F20u);
    ctx->pc = 0x631F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631F18u;
    // 0x631f1c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x631F18u, 0x631F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631F20u;
label_631f20:
    // 0x631f20: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x631f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x631f24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x631f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x631f28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x631f28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x631f2c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x631F2Cu;
    {
        const bool branch_taken_0x631f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x631f2c) {
            ctx->pc = 0x631F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631F2Cu;
            // 0x631f30: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631F44u;
            goto label_631f44;
        }
    }
    ctx->pc = 0x631F34u;
    // 0x631f34: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x631f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x631f38: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x631f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x631f3c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x631F3Cu;
    {
        const bool branch_taken_0x631f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631F3Cu;
        // 0x631f40: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631f3c) {
            ctx->pc = 0x631F74u;
            goto label_631f74;
        }
    }
    ctx->pc = 0x631F44u;
label_631f44:
    // 0x631f44: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x631f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x631f48: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x631f48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x631f4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x631F4Cu;
    {
        const bool branch_taken_0x631f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x631F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631F4Cu;
        // 0x631f50: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631f4c) {
            ctx->pc = 0x631F6Cu;
            goto label_631f6c;
        }
    }
    ctx->pc = 0x631F54u;
    // 0x631f54: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x631f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x631f58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x631f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x631f5c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x631f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x631f60: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x631f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x631f64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x631F64u;
    {
        const bool branch_taken_0x631f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631F64u;
        // 0x631f68: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631f64) {
            ctx->pc = 0x631F78u;
            goto label_631f78;
        }
    }
    ctx->pc = 0x631F6Cu;
label_631f6c:
    // 0x631f6c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x631f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x631f70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x631f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_631f74:
    // 0x631f74: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x631f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_631f78:
    // 0x631f78: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x631f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_631f7c:
    // 0x631f7c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x631f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x631f80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x631f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x631f84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x631f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631f88: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x631f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x631f8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x631f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631f90: 0xc18c7f4  jal         func_631FD0
    ctx->pc = 0x631F90u;
    SET_GPR_U32(ctx, 31, 0x631F98u);
    ctx->pc = 0x631F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631F90u;
    // 0x631f94: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631FD0u, 0x631F90u, 0x631F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631F98u;
label_631f98:
    // 0x631f98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x631F98u;
    {
        const bool branch_taken_0x631f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631F98u;
        // 0x631f9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631f98) {
            ctx->pc = 0x631FB8u;
            goto label_631fb8;
        }
    }
    ctx->pc = 0x631FA0u;
label_631fa0:
    // 0x631fa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x631fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x631fa4: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x631FA4u;
    {
        const bool branch_taken_0x631fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x631fa4) {
            ctx->pc = 0x631FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631FA4u;
            // 0x631fa8: 0xa2000034  sb          $zero, 0x34($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631FACu;
            goto label_631fac;
        }
    }
    ctx->pc = 0x631FACu;
label_631fac:
    // 0x631fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x631facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631fb0: 0xa2020088  sb          $v0, 0x88($s0)
    ctx->pc = 0x631fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x631fb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x631fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_631fb8:
    // 0x631fb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x631fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x631fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x631fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x631fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x631fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x631FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x631FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631FC4u;
        // 0x631fc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x631FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631FCCu;
    // 0x631fcc: 0x0  nop
    ctx->pc = 0x631fccu;
    // NOP
}
