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

// Function: FUN_00684c20
// Address: 0x684c20 - 0x684e48
void FUN_00684c20_0x684c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00684c20_0x684c20");
#endif

    switch (ctx->pc) {
        case 0x684c64u: goto label_684c64;
        case 0x684c78u: goto label_684c78;
        case 0x684cb8u: goto label_684cb8;
        case 0x684d6cu: goto label_684d6c;
        case 0x684d94u: goto label_684d94;
        case 0x684db4u: goto label_684db4;
        case 0x684ddcu: goto label_684ddc;
        case 0x684e04u: goto label_684e04;
        case 0x684e1cu: goto label_684e1c;
        case 0x684e28u: goto label_684e28;
        default: break;
    }

    ctx->pc = 0x684c20u;

    // 0x684c20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x684c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x684c24: 0xa380ad76  sb          $zero, -0x528A($gp)
    ctx->pc = 0x684c24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946166), (uint8_t)GPR_U32(ctx, 0));
    // 0x684c28: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x684c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x684c2c: 0x28a2005c  slti        $v0, $a1, 0x5C
    ctx->pc = 0x684c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x684c30: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x684c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x684c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x684c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c38: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x684c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x684c3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x684c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c40: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x684c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x684c44: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x684c44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x684c48: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x684c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x684c4c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x684c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c50: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x684C50u;
    {
        const bool branch_taken_0x684c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x684C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684C50u;
        // 0x684c54: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684c50) {
            ctx->pc = 0x684C80u;
            goto label_684c80;
        }
    }
    ctx->pc = 0x684C58u;
    // 0x684c58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x684c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c5c: 0xc1a1442  jal         func_685108
    ctx->pc = 0x684C5Cu;
    SET_GPR_U32(ctx, 31, 0x684C64u);
    ctx->pc = 0x684C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684C5Cu;
    // 0x684c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x684C5Cu, 0x684C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684C64u;
label_684c64:
    // 0x684c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x684c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c70: 0xc18ffaa  jal         func_63FEA8
    ctx->pc = 0x684C70u;
    SET_GPR_U32(ctx, 31, 0x684C78u);
    ctx->pc = 0x684C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684C70u;
    // 0x684c74: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FEA8u, 0x684C70u, 0x684C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684C78u;
label_684c78:
    // 0x684c78: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x684C78u;
    {
        const bool branch_taken_0x684c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x684c78) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684C80u;
label_684c80:
    // 0x684c80: 0x24a3ffa4  addiu       $v1, $a1, -0x5C
    ctx->pc = 0x684c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967204));
    // 0x684c84: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x684c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x684c88: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x684C88u;
    {
        const bool branch_taken_0x684c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x684C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684C88u;
        // 0x684c8c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684c88) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684C90u;
    // 0x684c90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x684c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x684c94: 0x2442a6f0  addiu       $v0, $v0, -0x5910
    ctx->pc = 0x684c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944496));
    // 0x684c98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x684c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x684c9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x684c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x684ca0: 0x800008  jr          $a0
    ctx->pc = 0x684CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x684CA8u: goto label_684ca8;
            case 0x684CC0u: goto label_684cc0;
            case 0x684CD4u: goto label_684cd4;
            case 0x684CE8u: goto label_684ce8;
            case 0x684D00u: goto label_684d00;
            case 0x684D18u: goto label_684d18;
            case 0x684D2Cu: goto label_684d2c;
            case 0x684D40u: goto label_684d40;
            case 0x684D54u: goto label_684d54;
            case 0x684D74u: goto label_684d74;
            case 0x684D9Cu: goto label_684d9c;
            case 0x684DBCu: goto label_684dbc;
            case 0x684DE4u: goto label_684de4;
            case 0x684E04u: goto label_684e04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684CA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x684CA8u;
label_684ca8:
    // 0x684ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cb0: 0xc1a12aa  jal         func_684AA8
    ctx->pc = 0x684CB0u;
    SET_GPR_U32(ctx, 31, 0x684CB8u);
    ctx->pc = 0x684CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684CB0u;
    // 0x684cb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684AA8u, 0x684CB0u, 0x684CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684CB8u;
label_684cb8:
    // 0x684cb8: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x684CB8u;
    {
        const bool branch_taken_0x684cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684CB8u;
        // 0x684cbc: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684cb8) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684CC0u;
label_684cc0:
    // 0x684cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cc4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cc8: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x684cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x684ccc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x684CCCu;
    {
        const bool branch_taken_0x684ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684CCCu;
        // 0x684cd0: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684ccc) {
            ctx->pc = 0x684D64u;
            goto label_684d64;
        }
    }
    ctx->pc = 0x684CD4u;
label_684cd4:
    // 0x684cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cd8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cdc: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x684cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x684ce0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x684CE0u;
    {
        const bool branch_taken_0x684ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684CE0u;
        // 0x684ce4: 0x24060051  addiu       $a2, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684ce0) {
            ctx->pc = 0x684D64u;
            goto label_684d64;
        }
    }
    ctx->pc = 0x684CE8u;
label_684ce8:
    // 0x684ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684cf0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x684cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x684cf4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x684cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x684cf8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x684CF8u;
    {
        const bool branch_taken_0x684cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684CF8u;
        // 0x684cfc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684cf8) {
            ctx->pc = 0x684D8Cu;
            goto label_684d8c;
        }
    }
    ctx->pc = 0x684D00u;
label_684d00:
    // 0x684d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d08: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x684d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x684d0c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x684d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x684d10: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x684D10u;
    {
        const bool branch_taken_0x684d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684D10u;
        // 0x684d14: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684d10) {
            ctx->pc = 0x684D8Cu;
            goto label_684d8c;
        }
    }
    ctx->pc = 0x684D18u;
label_684d18:
    // 0x684d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d20: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x684d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x684d24: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x684D24u;
    {
        const bool branch_taken_0x684d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684D24u;
        // 0x684d28: 0x2406004b  addiu       $a2, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684d24) {
            ctx->pc = 0x684D64u;
            goto label_684d64;
        }
    }
    ctx->pc = 0x684D2Cu;
label_684d2c:
    // 0x684d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684d30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d34: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x684d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x684d38: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x684D38u;
    {
        const bool branch_taken_0x684d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684D38u;
        // 0x684d3c: 0x24060049  addiu       $a2, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684d38) {
            ctx->pc = 0x684D64u;
            goto label_684d64;
        }
    }
    ctx->pc = 0x684D40u;
label_684d40:
    // 0x684d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d48: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x684d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x684d4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x684D4Cu;
    {
        const bool branch_taken_0x684d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684D4Cu;
        // 0x684d50: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684d4c) {
            ctx->pc = 0x684D64u;
            goto label_684d64;
        }
    }
    ctx->pc = 0x684D54u;
label_684d54:
    // 0x684d54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d5c: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x684d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x684d60: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x684d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_684d64:
    // 0x684d64: 0xc1a1208  jal         func_684820
    ctx->pc = 0x684D64u;
    SET_GPR_U32(ctx, 31, 0x684D6Cu);
    ctx->pc = 0x684820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684820u, 0x684D64u, 0x684D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684D6Cu;
label_684d6c:
    // 0x684d6c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x684D6Cu;
    {
        const bool branch_taken_0x684d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684D6Cu;
        // 0x684d70: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684d6c) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684D74u;
label_684d74:
    // 0x684d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d78: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x684d78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d7c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x684d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x684d80: 0x24060031  addiu       $a2, $zero, 0x31
    ctx->pc = 0x684d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x684d84: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x684d84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684d88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x684d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_684d8c:
    // 0x684d8c: 0xc1a117a  jal         func_6845E8
    ctx->pc = 0x684D8Cu;
    SET_GPR_U32(ctx, 31, 0x684D94u);
    ctx->pc = 0x6845E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6845E8u, 0x684D8Cu, 0x684D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684D94u;
label_684d94:
    // 0x684d94: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x684D94u;
    {
        const bool branch_taken_0x684d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684D94u;
        // 0x684d98: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684d94) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684D9Cu;
label_684d9c:
    // 0x684d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684da0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684da4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x684da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x684da8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x684da8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684dac: 0xc1a1288  jal         func_684A20
    ctx->pc = 0x684DACu;
    SET_GPR_U32(ctx, 31, 0x684DB4u);
    ctx->pc = 0x684DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684DACu;
    // 0x684db0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684A20u, 0x684DACu, 0x684DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684DB4u;
label_684db4:
    // 0x684db4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x684DB4u;
    {
        const bool branch_taken_0x684db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x684db4) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684DBCu;
label_684dbc:
    // 0x684dbc: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x684dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x684dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684dc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684dc8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x684dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x684dcc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x684dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684dd0: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x684dd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x684dd4: 0xc1a126a  jal         func_6849A8
    ctx->pc = 0x684DD4u;
    SET_GPR_U32(ctx, 31, 0x684DDCu);
    ctx->pc = 0x684DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684DD4u;
    // 0x684dd8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6849A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6849A8u, 0x684DD4u, 0x684DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684DDCu;
label_684ddc:
    // 0x684ddc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x684DDCu;
    {
        const bool branch_taken_0x684ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x684ddc) {
            ctx->pc = 0x684E04u;
            goto label_684e04;
        }
    }
    ctx->pc = 0x684DE4u;
label_684de4:
    // 0x684de4: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x684de4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x684de8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684dec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684df0: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x684df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x684df4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x684df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684df8: 0x34c6544f  ori         $a2, $a2, 0x544F
    ctx->pc = 0x684df8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21583);
    // 0x684dfc: 0xc1a126a  jal         func_6849A8
    ctx->pc = 0x684DFCu;
    SET_GPR_U32(ctx, 31, 0x684E04u);
    ctx->pc = 0x684E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684DFCu;
    // 0x684e00: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6849A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6849A8u, 0x684DFCu, 0x684E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684E04u;
label_684e04:
    // 0x684e04: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x684E04u;
    {
        const bool branch_taken_0x684e04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x684E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684E04u;
        // 0x684e08: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684e04) {
            ctx->pc = 0x684E1Cu;
            goto label_684e1c;
        }
    }
    ctx->pc = 0x684E0Cu;
    // 0x684e0c: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x684e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684e10: 0x24a581b0  addiu       $a1, $a1, -0x7E50
    ctx->pc = 0x684e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934960));
    // 0x684e14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x684E14u;
    SET_GPR_U32(ctx, 31, 0x684E1Cu);
    ctx->pc = 0x684E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684E14u;
    // 0x684e18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x684E14u, 0x684E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684E1Cu;
label_684e1c:
    // 0x684e1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x684e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e20: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x684E20u;
    SET_GPR_U32(ctx, 31, 0x684E28u);
    ctx->pc = 0x684E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684E20u;
    // 0x684e24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x684E20u, 0x684E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684E28u;
label_684e28:
    // 0x684e28: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x684e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684e2c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x684e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x684e30: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x684e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x684e34: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x684e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x684e38: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x684e38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x684e3c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x684e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x684e40: 0x3e00008  jr          $ra
    ctx->pc = 0x684E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684E40u;
        // 0x684e44: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684E48u;
}
