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

// Function: FUN_0069daa8
// Address: 0x69daa8 - 0x69dce8
void FUN_0069daa8_0x69daa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069daa8_0x69daa8");
#endif

    switch (ctx->pc) {
        case 0x69daf8u: goto label_69daf8;
        case 0x69db08u: goto label_69db08;
        case 0x69db1cu: goto label_69db1c;
        case 0x69db34u: goto label_69db34;
        case 0x69db44u: goto label_69db44;
        case 0x69db50u: goto label_69db50;
        case 0x69db7cu: goto label_69db7c;
        case 0x69dbbcu: goto label_69dbbc;
        case 0x69dbccu: goto label_69dbcc;
        case 0x69dbdcu: goto label_69dbdc;
        case 0x69dbf0u: goto label_69dbf0;
        case 0x69dc00u: goto label_69dc00;
        case 0x69dc10u: goto label_69dc10;
        case 0x69dc70u: goto label_69dc70;
        case 0x69dc80u: goto label_69dc80;
        case 0x69dc90u: goto label_69dc90;
        case 0x69dca0u: goto label_69dca0;
        case 0x69dcb0u: goto label_69dcb0;
        case 0x69dcc0u: goto label_69dcc0;
        default: break;
    }

    ctx->pc = 0x69daa8u;

    // 0x69daa8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69daac: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69daacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69dab0: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x69dab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x69dab4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69dab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69dab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69dab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69dabc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69dabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69dac0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69dac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69dac4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69dac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69dac8: 0x2c830016  sltiu       $v1, $a0, 0x16
    ctx->pc = 0x69dac8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x69dacc: 0x1060007e  beqz        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x69DACCu;
    {
        const bool branch_taken_0x69dacc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DACCu;
        // 0x69dad0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dacc) {
            ctx->pc = 0x69DCC8u;
            goto label_69dcc8;
        }
    }
    ctx->pc = 0x69DAD4u;
    // 0x69dad4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69dad8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69dad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69dadc: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x69dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x69dae0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69dae4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69dae8: 0x800008  jr          $a0
    ctx->pc = 0x69DAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69DAF0u: goto label_69daf0;
            case 0x69DB00u: goto label_69db00;
            case 0x69DB10u: goto label_69db10;
            case 0x69DB24u: goto label_69db24;
            case 0x69DB3Cu: goto label_69db3c;
            case 0x69DB84u: goto label_69db84;
            case 0x69DBC4u: goto label_69dbc4;
            case 0x69DBD4u: goto label_69dbd4;
            case 0x69DBE4u: goto label_69dbe4;
            case 0x69DBF8u: goto label_69dbf8;
            case 0x69DC08u: goto label_69dc08;
            case 0x69DC18u: goto label_69dc18;
            case 0x69DC78u: goto label_69dc78;
            case 0x69DC88u: goto label_69dc88;
            case 0x69DC98u: goto label_69dc98;
            case 0x69DCA8u: goto label_69dca8;
            case 0x69DCB8u: goto label_69dcb8;
            case 0x69DCC8u: goto label_69dcc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DAE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69DAF0u;
label_69daf0:
    // 0x69daf0: 0xc1a7320  jal         func_69CC80
    ctx->pc = 0x69DAF0u;
    SET_GPR_U32(ctx, 31, 0x69DAF8u);
    ctx->pc = 0x69DAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DAF0u;
    // 0x69daf4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC80u, 0x69DAF0u, 0x69DAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DAF8u;
label_69daf8:
    // 0x69daf8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x69DAF8u;
    {
        const bool branch_taken_0x69daf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DAF8u;
        // 0x69dafc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69daf8) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DB00u;
label_69db00:
    // 0x69db00: 0xc1a7330  jal         func_69CCC0
    ctx->pc = 0x69DB00u;
    SET_GPR_U32(ctx, 31, 0x69DB08u);
    ctx->pc = 0x69DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DB00u;
    // 0x69db04: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CCC0u, 0x69DB00u, 0x69DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DB08u;
label_69db08:
    // 0x69db08: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x69DB08u;
    {
        const bool branch_taken_0x69db08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DB08u;
        // 0x69db0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69db08) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DB10u;
label_69db10:
    // 0x69db10: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69db10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69db14: 0xc1a733a  jal         func_69CCE8
    ctx->pc = 0x69DB14u;
    SET_GPR_U32(ctx, 31, 0x69DB1Cu);
    ctx->pc = 0x69DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DB14u;
    // 0x69db18: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CCE8u, 0x69DB14u, 0x69DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DB1Cu;
label_69db1c:
    // 0x69db1c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x69DB1Cu;
    {
        const bool branch_taken_0x69db1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DB1Cu;
        // 0x69db20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69db1c) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DB24u;
label_69db24:
    // 0x69db24: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x69db24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69db28: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x69db28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69db2c: 0xc1a7342  jal         func_69CD08
    ctx->pc = 0x69DB2Cu;
    SET_GPR_U32(ctx, 31, 0x69DB34u);
    ctx->pc = 0x69DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DB2Cu;
    // 0x69db30: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CD08u, 0x69DB2Cu, 0x69DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DB34u;
label_69db34:
    // 0x69db34: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x69DB34u;
    {
        const bool branch_taken_0x69db34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DB34u;
        // 0x69db38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69db34) {
            ctx->pc = 0x69DCD4u;
            goto label_69dcd4;
        }
    }
    ctx->pc = 0x69DB3Cu;
label_69db3c:
    // 0x69db3c: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69DB3Cu;
    SET_GPR_U32(ctx, 31, 0x69DB44u);
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69DB3Cu, 0x69DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DB44u;
label_69db44:
    // 0x69db44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69db44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69db48: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69DB48u;
    SET_GPR_U32(ctx, 31, 0x69DB50u);
    ctx->pc = 0x69DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DB48u;
    // 0x69db4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69DB48u, 0x69DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DB50u;
label_69db50:
    // 0x69db50: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x69db50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69db54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69db54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69db58: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x69db58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x69db5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69db60: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x69db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69db64: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x69db64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x69db68: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x69db68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x69db6c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x69db6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69db70: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x69db70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69db74: 0xc11c0d4  jal         func_470350
    ctx->pc = 0x69DB74u;
    SET_GPR_U32(ctx, 31, 0x69DB7Cu);
    ctx->pc = 0x69DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DB74u;
    // 0x69db78: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470350u, 0x69DB74u, 0x69DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DB7Cu;
label_69db7c:
    // 0x69db7c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x69DB7Cu;
    {
        const bool branch_taken_0x69db7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DB7Cu;
        // 0x69db80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69db7c) {
            ctx->pc = 0x69DCD4u;
            goto label_69dcd4;
        }
    }
    ctx->pc = 0x69DB84u;
label_69db84:
    // 0x69db84: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x69db84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x69db88: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x69db88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x69db8c: 0x8e2a0014  lw          $t2, 0x14($s1)
    ctx->pc = 0x69db8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x69db90: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x69db90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x69db94: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x69db94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69db98: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x69db98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69db9c: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x69db9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x69dba0: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x69dba0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x69dba4: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x69dba4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x69dba8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x69dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69dbac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x69dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69dbb0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x69dbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69dbb4: 0xc1a735c  jal         func_69CD70
    ctx->pc = 0x69DBB4u;
    SET_GPR_U32(ctx, 31, 0x69DBBCu);
    ctx->pc = 0x69DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DBB4u;
    // 0x69dbb8: 0x8d6a0008  lw          $t2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CD70u, 0x69DBB4u, 0x69DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DBBCu;
label_69dbbc:
    // 0x69dbbc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x69DBBCu;
    {
        const bool branch_taken_0x69dbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DBBCu;
        // 0x69dbc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dbbc) {
            ctx->pc = 0x69DCD4u;
            goto label_69dcd4;
        }
    }
    ctx->pc = 0x69DBC4u;
label_69dbc4:
    // 0x69dbc4: 0xc1a727a  jal         func_69C9E8
    ctx->pc = 0x69DBC4u;
    SET_GPR_U32(ctx, 31, 0x69DBCCu);
    ctx->pc = 0x69DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DBC4u;
    // 0x69dbc8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C9E8u, 0x69DBC4u, 0x69DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DBCCu;
label_69dbcc:
    // 0x69dbcc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x69DBCCu;
    {
        const bool branch_taken_0x69dbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DBCCu;
        // 0x69dbd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dbcc) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DBD4u;
label_69dbd4:
    // 0x69dbd4: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69DBD4u;
    SET_GPR_U32(ctx, 31, 0x69DBDCu);
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69DBD4u, 0x69DBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DBDCu;
label_69dbdc:
    // 0x69dbdc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x69DBDCu;
    {
        const bool branch_taken_0x69dbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DBDCu;
        // 0x69dbe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dbdc) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DBE4u;
label_69dbe4:
    // 0x69dbe4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69dbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69dbe8: 0xc1a7386  jal         func_69CE18
    ctx->pc = 0x69DBE8u;
    SET_GPR_U32(ctx, 31, 0x69DBF0u);
    ctx->pc = 0x69DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DBE8u;
    // 0x69dbec: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CE18u, 0x69DBE8u, 0x69DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DBF0u;
label_69dbf0:
    // 0x69dbf0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x69DBF0u;
    {
        const bool branch_taken_0x69dbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DBF0u;
        // 0x69dbf4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dbf0) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DBF8u;
label_69dbf8:
    // 0x69dbf8: 0xc1a7462  jal         func_69D188
    ctx->pc = 0x69DBF8u;
    SET_GPR_U32(ctx, 31, 0x69DC00u);
    ctx->pc = 0x69DBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DBF8u;
    // 0x69dbfc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D188u, 0x69DBF8u, 0x69DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DC00u;
label_69dc00:
    // 0x69dc00: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x69DC00u;
    {
        const bool branch_taken_0x69dc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DC00u;
        // 0x69dc04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dc00) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DC08u;
label_69dc08:
    // 0x69dc08: 0xc1a7472  jal         func_69D1C8
    ctx->pc = 0x69DC08u;
    SET_GPR_U32(ctx, 31, 0x69DC10u);
    ctx->pc = 0x69DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DC08u;
    // 0x69dc0c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D1C8u, 0x69DC08u, 0x69DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DC10u;
label_69dc10:
    // 0x69dc10: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x69DC10u;
    {
        const bool branch_taken_0x69dc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DC10u;
        // 0x69dc14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dc10) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DC18u;
label_69dc18:
    // 0x69dc18: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x69dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x69dc1c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x69dc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x69dc20: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x69dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69dc24: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x69dc24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69dc28: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69dc2c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x69dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x69dc30: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x69dc30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69dc34: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x69dc34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x69dc38: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x69dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x69dc3c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x69dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x69dc40: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x69dc40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x69dc44: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x69dc44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x69dc48: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x69dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x69dc4c: 0x8e2c001c  lw          $t4, 0x1C($s1)
    ctx->pc = 0x69dc4cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x69dc50: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x69dc50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x69dc54: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x69dc54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x69dc58: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x69dc58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x69dc5c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x69dc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69dc60: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x69dc60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69dc64: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x69dc64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69dc68: 0xc1a74e8  jal         func_69D3A0
    ctx->pc = 0x69DC68u;
    SET_GPR_U32(ctx, 31, 0x69DC70u);
    ctx->pc = 0x69DC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DC68u;
    // 0x69dc6c: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D3A0u, 0x69DC68u, 0x69DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DC70u;
label_69dc70:
    // 0x69dc70: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69DC70u;
    {
        const bool branch_taken_0x69dc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DC70u;
        // 0x69dc74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dc70) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DC78u;
label_69dc78:
    // 0x69dc78: 0xc1a7258  jal         func_69C960
    ctx->pc = 0x69DC78u;
    SET_GPR_U32(ctx, 31, 0x69DC80u);
    ctx->pc = 0x69C960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C960u, 0x69DC78u, 0x69DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DC80u;
label_69dc80:
    // 0x69dc80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x69DC80u;
    {
        const bool branch_taken_0x69dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DC80u;
        // 0x69dc84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dc80) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DC88u;
label_69dc88:
    // 0x69dc88: 0xc1a7310  jal         func_69CC40
    ctx->pc = 0x69DC88u;
    SET_GPR_U32(ctx, 31, 0x69DC90u);
    ctx->pc = 0x69DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DC88u;
    // 0x69dc8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC40u, 0x69DC88u, 0x69DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DC90u;
label_69dc90:
    // 0x69dc90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x69DC90u;
    {
        const bool branch_taken_0x69dc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DC90u;
        // 0x69dc94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dc90) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DC98u;
label_69dc98:
    // 0x69dc98: 0xc1a7318  jal         func_69CC60
    ctx->pc = 0x69DC98u;
    SET_GPR_U32(ctx, 31, 0x69DCA0u);
    ctx->pc = 0x69DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DC98u;
    // 0x69dc9c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC60u, 0x69DC98u, 0x69DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DCA0u;
label_69dca0:
    // 0x69dca0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69DCA0u;
    {
        const bool branch_taken_0x69dca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DCA0u;
        // 0x69dca4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dca0) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DCA8u;
label_69dca8:
    // 0x69dca8: 0xc1a7660  jal         func_69D980
    ctx->pc = 0x69DCA8u;
    SET_GPR_U32(ctx, 31, 0x69DCB0u);
    ctx->pc = 0x69DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DCA8u;
    // 0x69dcac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D980u, 0x69DCA8u, 0x69DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DCB0u;
label_69dcb0:
    // 0x69dcb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69DCB0u;
    {
        const bool branch_taken_0x69dcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DCB0u;
        // 0x69dcb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dcb0) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DCB8u;
label_69dcb8:
    // 0x69dcb8: 0xc1a7668  jal         func_69D9A0
    ctx->pc = 0x69DCB8u;
    SET_GPR_U32(ctx, 31, 0x69DCC0u);
    ctx->pc = 0x69D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D9A0u, 0x69DCB8u, 0x69DCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DCC0u;
label_69dcc0:
    // 0x69dcc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69DCC0u;
    {
        const bool branch_taken_0x69dcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DCC0u;
        // 0x69dcc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dcc0) {
            ctx->pc = 0x69DCD0u;
            goto label_69dcd0;
        }
    }
    ctx->pc = 0x69DCC8u;
label_69dcc8:
    // 0x69dcc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69DCC8u;
    {
        const bool branch_taken_0x69dcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DCC8u;
        // 0x69dccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dcc8) {
            ctx->pc = 0x69DCD4u;
            goto label_69dcd4;
        }
    }
    ctx->pc = 0x69DCD0u;
label_69dcd0:
    // 0x69dcd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69dcd4:
    // 0x69dcd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69dcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69dcd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69dcd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69dcdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69dcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69dce0: 0x3e00008  jr          $ra
    ctx->pc = 0x69DCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DCE0u;
        // 0x69dce4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69DCE8u;
}
