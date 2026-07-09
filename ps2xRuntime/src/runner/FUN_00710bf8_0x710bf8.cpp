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

// Function: FUN_00710bf8
// Address: 0x710bf8 - 0x710d20
void FUN_00710bf8_0x710bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00710bf8_0x710bf8");
#endif

    switch (ctx->pc) {
        case 0x710c28u: goto label_710c28;
        case 0x710c5cu: goto label_710c5c;
        case 0x710c80u: goto label_710c80;
        case 0x710cb4u: goto label_710cb4;
        case 0x710cd8u: goto label_710cd8;
        case 0x710d0cu: goto label_710d0c;
        default: break;
    }

    ctx->pc = 0x710bf8u;

    // 0x710bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x710bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x710bfc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710c00: 0x8c422bd0  lw          $v0, 0x2BD0($v0)
    ctx->pc = 0x710c00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD0u));
    // 0x710c04: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x710C04u;
    {
        const bool branch_taken_0x710c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710C04u;
        // 0x710c08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710c04) {
            ctx->pc = 0x710CC4u;
            goto label_710cc4;
        }
    }
    ctx->pc = 0x710C0Cu;
    // 0x710c0c: 0x54800015  bnel        $a0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x710C0Cu;
    {
        const bool branch_taken_0x710c0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x710c0c) {
            ctx->pc = 0x710C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710C0Cu;
            // 0x710c10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710C64u;
            goto label_710c64;
        }
    }
    ctx->pc = 0x710C14u;
    // 0x710c14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710c18: 0x8c842bd8  lw          $a0, 0x2BD8($a0)
    ctx->pc = 0x710c18u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD8u));
    // 0x710c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x710c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710c20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x710C20u;
    SET_GPR_U32(ctx, 31, 0x710C28u);
    ctx->pc = 0x710C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710C20u;
    // 0x710c24: 0x24060022  addiu       $a2, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x710C20u, 0x710C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710C28u;
label_710c28:
    // 0x710c28: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710c2c: 0x8c632bcc  lw          $v1, 0x2BCC($v1)
    ctx->pc = 0x710c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710c30: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x710c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x710c34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710c38: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x710c38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710c3c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x710c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x710c40: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710c40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710c44: 0x8c842bd8  lw          $a0, 0x2BD8($a0)
    ctx->pc = 0x710c44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD8u));
    // 0x710c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x710c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x710c4c: 0x9068000c  lbu         $t0, 0xC($v1)
    ctx->pc = 0x710c4cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x710c50: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x710c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x710c54: 0xc1c6330  jal         func_718CC0
    ctx->pc = 0x710C54u;
    SET_GPR_U32(ctx, 31, 0x710C5Cu);
    ctx->pc = 0x710C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710C54u;
    // 0x710c58: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718CC0u, 0x710C54u, 0x710C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710C5Cu;
label_710c5c:
    // 0x710c5c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x710C5Cu;
    {
        const bool branch_taken_0x710c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710C5Cu;
        // 0x710c60: 0x8f825468  lw          $v0, 0x5468($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710c5c) {
            ctx->pc = 0x710D14u;
            goto label_710d14;
        }
    }
    ctx->pc = 0x710C64u;
label_710c64:
    // 0x710c64: 0x54820015  bnel        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x710C64u;
    {
        const bool branch_taken_0x710c64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x710c64) {
            ctx->pc = 0x710C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710C64u;
            // 0x710c68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710CBCu;
            goto label_710cbc;
        }
    }
    ctx->pc = 0x710C6Cu;
    // 0x710c6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710c70: 0x8c842be0  lw          $a0, 0x2BE0($a0)
    ctx->pc = 0x710c70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BE0u));
    // 0x710c74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x710c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710c78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x710C78u;
    SET_GPR_U32(ctx, 31, 0x710C80u);
    ctx->pc = 0x710C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710C78u;
    // 0x710c7c: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x710C78u, 0x710C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710C80u;
label_710c80:
    // 0x710c80: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710c84: 0x8c632bcc  lw          $v1, 0x2BCC($v1)
    ctx->pc = 0x710c84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710c88: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x710c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x710c8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710c90: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x710c90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710c94: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x710c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x710c98: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710c98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710c9c: 0x8c842be0  lw          $a0, 0x2BE0($a0)
    ctx->pc = 0x710c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BE0u));
    // 0x710ca0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x710ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x710ca4: 0x9068000c  lbu         $t0, 0xC($v1)
    ctx->pc = 0x710ca4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x710ca8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x710ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x710cac: 0xc1c6310  jal         func_718C40
    ctx->pc = 0x710CACu;
    SET_GPR_U32(ctx, 31, 0x710CB4u);
    ctx->pc = 0x710CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710CACu;
    // 0x710cb0: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718C40u, 0x710CACu, 0x710CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710CB4u;
label_710cb4:
    // 0x710cb4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x710CB4u;
    {
        const bool branch_taken_0x710cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710CB4u;
        // 0x710cb8: 0x8f825470  lw          $v0, 0x5470($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710cb4) {
            ctx->pc = 0x710D14u;
            goto label_710d14;
        }
    }
    ctx->pc = 0x710CBCu;
label_710cbc:
    // 0x710cbc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x710CBCu;
    {
        const bool branch_taken_0x710cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x710CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710CBCu;
        // 0x710cc0: 0x8f84546c  lw          $a0, 0x546C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710cbc) {
            ctx->pc = 0x710CCCu;
            goto label_710ccc;
        }
    }
    ctx->pc = 0x710CC4u;
label_710cc4:
    // 0x710cc4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x710CC4u;
    {
        const bool branch_taken_0x710cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710CC4u;
        // 0x710cc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710cc4) {
            ctx->pc = 0x710D14u;
            goto label_710d14;
        }
    }
    ctx->pc = 0x710CCCu;
label_710ccc:
    // 0x710ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x710cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710cd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x710CD0u;
    SET_GPR_U32(ctx, 31, 0x710CD8u);
    ctx->pc = 0x710CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710CD0u;
    // 0x710cd4: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x710CD0u, 0x710CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710CD8u;
label_710cd8:
    // 0x710cd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710cdc: 0x8c632bcc  lw          $v1, 0x2BCC($v1)
    ctx->pc = 0x710cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710ce0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x710ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x710ce4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710ce8: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x710ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710cec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x710cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x710cf0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710cf4: 0x8c842bdc  lw          $a0, 0x2BDC($a0)
    ctx->pc = 0x710cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BDCu));
    // 0x710cf8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x710cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x710cfc: 0x9068000c  lbu         $t0, 0xC($v1)
    ctx->pc = 0x710cfcu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x710d00: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x710d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x710d04: 0xc1c6350  jal         func_718D40
    ctx->pc = 0x710D04u;
    SET_GPR_U32(ctx, 31, 0x710D0Cu);
    ctx->pc = 0x710D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710D04u;
    // 0x710d08: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718D40u, 0x710D04u, 0x710D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710D0Cu;
label_710d0c:
    // 0x710d0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710d10: 0x8c422bdc  lw          $v0, 0x2BDC($v0)
    ctx->pc = 0x710d10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BDCu));
label_710d14:
    // 0x710d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710d18: 0x3e00008  jr          $ra
    ctx->pc = 0x710D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710D18u;
        // 0x710d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710D20u;
}
