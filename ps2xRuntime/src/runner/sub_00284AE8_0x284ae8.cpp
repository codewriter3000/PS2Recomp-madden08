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

// Function: sub_00284AE8
// Address: 0x284ae8 - 0x284c88
void sub_00284AE8_0x284ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284AE8_0x284ae8");
#endif

    switch (ctx->pc) {
        case 0x284b14u: goto label_284b14;
        case 0x284b80u: goto label_284b80;
        case 0x284c38u: goto label_284c38;
        case 0x284c70u: goto label_284c70;
        default: break;
    }

    ctx->pc = 0x284ae8u;

    // 0x284ae8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x284ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x284aec: 0x8f87f5ac  lw          $a3, -0xA54($gp)
    ctx->pc = 0x284aecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284af0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x284af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x284af4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x284af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x284af8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x284af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284afc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x284afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x284b00: 0x24a543d8  addiu       $a1, $a1, 0x43D8
    ctx->pc = 0x284b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17368));
    // 0x284b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x284b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x284b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x284b0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x284B0Cu;
    SET_GPR_U32(ctx, 31, 0x284B14u);
    ctx->pc = 0x284B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284B0Cu;
    // 0x284b10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x284B0Cu, 0x284B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284B14u;
label_284b14:
    // 0x284b14: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x284b14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x284b18: 0x8f85f5c4  lw          $a1, -0xA3C($gp)
    ctx->pc = 0x284b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964676)));
    // 0x284b1c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x284b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x284b20: 0x24f10001  addiu       $s1, $a3, 0x1
    ctx->pc = 0x284b20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x284b24: 0x8f84f5d0  lw          $a0, -0xA30($gp)
    ctx->pc = 0x284b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964688)));
    // 0x284b28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x284b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x284b2c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x284b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x284b30: 0x8f86f5d8  lw          $a2, -0xA28($gp)
    ctx->pc = 0x284b30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x284b34: 0x12260014  beq         $s1, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x284B34u;
    {
        const bool branch_taken_0x284b34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        ctx->pc = 0x284B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B34u;
        // 0x284b38: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b34) {
            ctx->pc = 0x284B88u;
            goto label_284b88;
        }
    }
    ctx->pc = 0x284B3Cu;
    // 0x284b3c: 0x226102b  sltu        $v0, $s1, $a2
    ctx->pc = 0x284b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x284b40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x284B40u;
    {
        const bool branch_taken_0x284b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B40u;
        // 0x284b44: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b40) {
            ctx->pc = 0x284B50u;
            goto label_284b50;
        }
    }
    ctx->pc = 0x284B48u;
    // 0x284b48: 0x5622000d  bnel        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x284B48u;
    {
        const bool branch_taken_0x284b48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x284b48) {
            ctx->pc = 0x284B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284B48u;
            // 0x284b4c: 0x8f91f5d8  lw          $s1, -0xA28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284B80u;
            goto label_284b80;
        }
    }
    ctx->pc = 0x284B50u;
label_284b50:
    // 0x284b50: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x284b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x284b54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x284B54u;
    {
        const bool branch_taken_0x284b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B54u;
        // 0x284b58: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b54) {
            ctx->pc = 0x284B6Cu;
            goto label_284b6c;
        }
    }
    ctx->pc = 0x284B5Cu;
    // 0x284b5c: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284B5Cu;
    {
        const bool branch_taken_0x284b5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x284B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B5Cu;
        // 0x284b60: 0x8f84f5ac  lw          $a0, -0xA54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b5c) {
            ctx->pc = 0x284B70u;
            goto label_284b70;
        }
    }
    ctx->pc = 0x284B64u;
    // 0x284b64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x284B64u;
    {
        const bool branch_taken_0x284b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B64u;
        // 0x284b68: 0x8f91f5d8  lw          $s1, -0xA28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b64) {
            ctx->pc = 0x284B80u;
            goto label_284b80;
        }
    }
    ctx->pc = 0x284B6Cu;
label_284b6c:
    // 0x284b6c: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x284b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
label_284b70:
    // 0x284b70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x284b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284b74: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x284b74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x284b78: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x284B78u;
    SET_GPR_U32(ctx, 31, 0x284B80u);
    ctx->pc = 0x284B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284B78u;
    // 0x284b7c: 0x8f87f5a0  lw          $a3, -0xA60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x284B78u, 0x284B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284B80u;
label_284b80:
    // 0x284b80: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x284B80u;
    {
        const bool branch_taken_0x284b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B80u;
        // 0x284b84: 0xaf91f5d8  sw          $s1, -0xA28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964696), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b80) {
            ctx->pc = 0x284C24u;
            goto label_284c24;
        }
    }
    ctx->pc = 0x284B88u;
label_284b88:
    // 0x284b88: 0x8f83f5c0  lw          $v1, -0xA40($gp)
    ctx->pc = 0x284b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x284b8c: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x284B8Cu;
    {
        const bool branch_taken_0x284b8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x284B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B8Cu;
        // 0x284b90: 0xa3102b  sltu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b8c) {
            ctx->pc = 0x284BC4u;
            goto label_284bc4;
        }
    }
    ctx->pc = 0x284B94u;
    // 0x284b94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x284B94u;
    {
        const bool branch_taken_0x284b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B94u;
        // 0x284b98: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b94) {
            ctx->pc = 0x284BA4u;
            goto label_284ba4;
        }
    }
    ctx->pc = 0x284B9Cu;
    // 0x284b9c: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x284B9Cu;
    {
        const bool branch_taken_0x284b9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x284b9c) {
            ctx->pc = 0x284BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284B9Cu;
            // 0x284ba0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284BBCu;
            goto label_284bbc;
        }
    }
    ctx->pc = 0x284BA4u;
label_284ba4:
    // 0x284ba4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x284ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x284ba8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284BA8u;
    {
        const bool branch_taken_0x284ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BA8u;
        // 0x284bac: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284ba8) {
            ctx->pc = 0x284BBCu;
            goto label_284bbc;
        }
    }
    ctx->pc = 0x284BB0u;
    // 0x284bb0: 0x50a2001c  beql        $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x284BB0u;
    {
        const bool branch_taken_0x284bb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x284bb0) {
            ctx->pc = 0x284BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284BB0u;
            // 0x284bb4: 0xaf85f5c0  sw          $a1, -0xA40($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294964672), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284C24u;
            goto label_284c24;
        }
    }
    ctx->pc = 0x284BB8u;
    // 0x284bb8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x284bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_284bbc:
    // 0x284bbc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x284BBCu;
    {
        const bool branch_taken_0x284bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BBCu;
        // 0x284bc0: 0xaf85f5c0  sw          $a1, -0xA40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964672), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284bbc) {
            ctx->pc = 0x284C24u;
            goto label_284c24;
        }
    }
    ctx->pc = 0x284BC4u;
label_284bc4:
    // 0x284bc4: 0x8f83f5cc  lw          $v1, -0xA34($gp)
    ctx->pc = 0x284bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x284bc8: 0x50830017  beql        $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x284BC8u;
    {
        const bool branch_taken_0x284bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x284bc8) {
            ctx->pc = 0x284BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284BC8u;
            // 0x284bcc: 0x8f84f5c0  lw          $a0, -0xA40($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284C28u;
            goto label_284c28;
        }
    }
    ctx->pc = 0x284BD0u;
    // 0x284bd0: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x284bd0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x284bd4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x284BD4u;
    {
        const bool branch_taken_0x284bd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x284bd4) {
            ctx->pc = 0x284BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284BD4u;
            // 0x284bd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x284BDCu;
            goto label_284bdc;
        }
    }
    ctx->pc = 0x284BDCu;
label_284bdc:
    // 0x284bdc: 0x1010  mfhi        $v0
    ctx->pc = 0x284bdcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x284be0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284BE0u;
    {
        const bool branch_taken_0x284be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BE0u;
        // 0x284be4: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x284be0) {
            ctx->pc = 0x284BF4u;
            goto label_284bf4;
        }
    }
    ctx->pc = 0x284BE8u;
    // 0x284be8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x284BE8u;
    {
        const bool branch_taken_0x284be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284be8) {
            ctx->pc = 0x284BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284BE8u;
            // 0x284bec: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284BF4u;
            goto label_284bf4;
        }
    }
    ctx->pc = 0x284BF0u;
    // 0x284bf0: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x284bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_284bf4:
    // 0x284bf4: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x284bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x284bf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x284BF8u;
    {
        const bool branch_taken_0x284bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BF8u;
        // 0x284bfc: 0x711023  subu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284bf8) {
            ctx->pc = 0x284C08u;
            goto label_284c08;
        }
    }
    ctx->pc = 0x284C00u;
    // 0x284c00: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x284C00u;
    {
        const bool branch_taken_0x284c00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x284c00) {
            ctx->pc = 0x284C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284C00u;
            // 0x284c04: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284C20u;
            goto label_284c20;
        }
    }
    ctx->pc = 0x284C08u;
label_284c08:
    // 0x284c08: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x284c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x284c0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284C0Cu;
    {
        const bool branch_taken_0x284c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284C0Cu;
        // 0x284c10: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284c0c) {
            ctx->pc = 0x284C20u;
            goto label_284c20;
        }
    }
    ctx->pc = 0x284C14u;
    // 0x284c14: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x284C14u;
    {
        const bool branch_taken_0x284c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x284c14) {
            ctx->pc = 0x284C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284C14u;
            // 0x284c18: 0xaf84f5cc  sw          $a0, -0xA34($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294964684), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284C24u;
            goto label_284c24;
        }
    }
    ctx->pc = 0x284C1Cu;
    // 0x284c1c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x284c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_284c20:
    // 0x284c20: 0xaf84f5cc  sw          $a0, -0xA34($gp)
    ctx->pc = 0x284c20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964684), GPR_U32(ctx, 4));
label_284c24:
    // 0x284c24: 0x8f84f5c0  lw          $a0, -0xA40($gp)
    ctx->pc = 0x284c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
label_284c28:
    // 0x284c28: 0x2787f5d4  addiu       $a3, $gp, -0xA2C
    ctx->pc = 0x284c28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964692));
    // 0x284c2c: 0x8f85f5d8  lw          $a1, -0xA28($gp)
    ctx->pc = 0x284c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x284c30: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x284C30u;
    SET_GPR_U32(ctx, 31, 0x284C38u);
    ctx->pc = 0x284C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284C30u;
    // 0x284c34: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x284C30u, 0x284C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284C38u;
label_284c38:
    // 0x284c38: 0x8f83f5d4  lw          $v1, -0xA2C($gp)
    ctx->pc = 0x284c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964692)));
    // 0x284c3c: 0x8f82f5cc  lw          $v0, -0xA34($gp)
    ctx->pc = 0x284c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x284c40: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x284c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x284c44: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x284C44u;
    {
        const bool branch_taken_0x284c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284c44) {
            ctx->pc = 0x284C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284C44u;
            // 0x284c48: 0xaf83f5cc  sw          $v1, -0xA34($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294964684), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284C4Cu;
            goto label_284c4c;
        }
    }
    ctx->pc = 0x284C4Cu;
label_284c4c:
    // 0x284c4c: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x284c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x284c50: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x284c50u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x284c54: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x284c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284c58: 0x25081970  addiu       $t0, $t0, 0x1970
    ctx->pc = 0x284c58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6512));
    // 0x284c5c: 0x8f85f5c0  lw          $a1, -0xA40($gp)
    ctx->pc = 0x284c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x284c60: 0x25291990  addiu       $t1, $t1, 0x1990
    ctx->pc = 0x284c60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 6544));
    // 0x284c64: 0x8f86f5cc  lw          $a2, -0xA34($gp)
    ctx->pc = 0x284c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x284c68: 0xc068226  jal         func_1A0898
    ctx->pc = 0x284C68u;
    SET_GPR_U32(ctx, 31, 0x284C70u);
    ctx->pc = 0x284C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284C68u;
    // 0x284c6c: 0x8f87f5d8  lw          $a3, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0898u, 0x284C68u, 0x284C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284C70u;
label_284c70:
    // 0x284c70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x284c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x284c74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x284c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x284c78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x284c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x284c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x284C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284C7Cu;
        // 0x284c80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284C84u;
    // 0x284c84: 0x0  nop
    ctx->pc = 0x284c84u;
    // NOP
}
