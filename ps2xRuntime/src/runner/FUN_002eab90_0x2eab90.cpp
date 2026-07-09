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

// Function: FUN_002eab90
// Address: 0x2eab90 - 0x2eac9c
void FUN_002eab90_0x2eab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eab90_0x2eab90");
#endif

    switch (ctx->pc) {
        case 0x2eab90u: goto label_2eab90;
        case 0x2eab94u: goto label_2eab94;
        case 0x2eab98u: goto label_2eab98;
        case 0x2eab9cu: goto label_2eab9c;
        case 0x2eaba0u: goto label_2eaba0;
        case 0x2eaba4u: goto label_2eaba4;
        case 0x2eaba8u: goto label_2eaba8;
        case 0x2eabacu: goto label_2eabac;
        case 0x2eabb0u: goto label_2eabb0;
        case 0x2eabb4u: goto label_2eabb4;
        case 0x2eabb8u: goto label_2eabb8;
        case 0x2eabbcu: goto label_2eabbc;
        case 0x2eabc0u: goto label_2eabc0;
        case 0x2eabc4u: goto label_2eabc4;
        case 0x2eabc8u: goto label_2eabc8;
        case 0x2eabccu: goto label_2eabcc;
        case 0x2eabd0u: goto label_2eabd0;
        case 0x2eabd4u: goto label_2eabd4;
        case 0x2eabd8u: goto label_2eabd8;
        case 0x2eabdcu: goto label_2eabdc;
        case 0x2eabe0u: goto label_2eabe0;
        case 0x2eabe4u: goto label_2eabe4;
        case 0x2eabe8u: goto label_2eabe8;
        case 0x2eabecu: goto label_2eabec;
        case 0x2eabf0u: goto label_2eabf0;
        case 0x2eabf4u: goto label_2eabf4;
        case 0x2eabf8u: goto label_2eabf8;
        case 0x2eabfcu: goto label_2eabfc;
        case 0x2eac00u: goto label_2eac00;
        case 0x2eac04u: goto label_2eac04;
        case 0x2eac08u: goto label_2eac08;
        case 0x2eac0cu: goto label_2eac0c;
        case 0x2eac10u: goto label_2eac10;
        case 0x2eac14u: goto label_2eac14;
        case 0x2eac18u: goto label_2eac18;
        case 0x2eac1cu: goto label_2eac1c;
        case 0x2eac20u: goto label_2eac20;
        case 0x2eac24u: goto label_2eac24;
        case 0x2eac28u: goto label_2eac28;
        case 0x2eac2cu: goto label_2eac2c;
        case 0x2eac30u: goto label_2eac30;
        case 0x2eac34u: goto label_2eac34;
        case 0x2eac38u: goto label_2eac38;
        case 0x2eac3cu: goto label_2eac3c;
        case 0x2eac40u: goto label_2eac40;
        case 0x2eac44u: goto label_2eac44;
        case 0x2eac48u: goto label_2eac48;
        case 0x2eac4cu: goto label_2eac4c;
        case 0x2eac50u: goto label_2eac50;
        case 0x2eac54u: goto label_2eac54;
        case 0x2eac58u: goto label_2eac58;
        case 0x2eac5cu: goto label_2eac5c;
        case 0x2eac60u: goto label_2eac60;
        case 0x2eac64u: goto label_2eac64;
        case 0x2eac68u: goto label_2eac68;
        case 0x2eac6cu: goto label_2eac6c;
        case 0x2eac70u: goto label_2eac70;
        case 0x2eac74u: goto label_2eac74;
        case 0x2eac78u: goto label_2eac78;
        case 0x2eac7cu: goto label_2eac7c;
        case 0x2eac80u: goto label_2eac80;
        case 0x2eac84u: goto label_2eac84;
        case 0x2eac88u: goto label_2eac88;
        case 0x2eac8cu: goto label_2eac8c;
        case 0x2eac90u: goto label_2eac90;
        case 0x2eac94u: goto label_2eac94;
        case 0x2eac98u: goto label_2eac98;
        default: break;
    }

    ctx->pc = 0x2eab90u;

label_2eab90:
    // 0x2eab90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2eab94:
    // 0x2eab94: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2eab94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2eab98:
    // 0x2eab98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2eab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2eab9c:
    // 0x2eab9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2eab9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2eaba0:
    // 0x2eaba0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2eaba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2eaba4:
    // 0x2eaba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eaba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eaba8:
    // 0x2eaba8: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2eaba8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2eabac:
    // 0x2eabac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2eabacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eabb0:
    // 0x2eabb0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2eabb4:
    if (ctx->pc == 0x2EABB4u) {
        ctx->pc = 0x2EABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABB0u;
        // 0x2eabb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EABB8u;
        goto label_2eabb8;
    }
    ctx->pc = 0x2EABB0u;
    {
        const bool branch_taken_0x2eabb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABB0u;
        // 0x2eabb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eabb0) {
            ctx->pc = 0x2EAC20u;
            goto label_2eac20;
        }
    }
    ctx->pc = 0x2EABB8u;
label_2eabb8:
    // 0x2eabb8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eabb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eabbc:
    // 0x2eabbc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eabbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eabc0:
    // 0x2eabc0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2eabc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eabc4:
    // 0x2eabc4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eabc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eabc8:
    // 0x2eabc8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2eabc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eabcc:
    // 0x2eabcc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eabccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eabd0:
    // 0x2eabd0: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2eabd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2eabd4:
    // 0x2eabd4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2eabd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2eabd8:
    // 0x2eabd8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2eabd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eabdc:
    // 0x2eabdc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eabe0:
    // 0x2eabe0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eabe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eabe4:
    // 0x2eabe4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eabe8:
    if (ctx->pc == 0x2EABE8u) {
        ctx->pc = 0x2EABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABE4u;
        // 0x2eabe8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EABECu;
        goto label_2eabec;
    }
    ctx->pc = 0x2EABE4u;
    {
        const bool branch_taken_0x2eabe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eabe4) {
            ctx->pc = 0x2EABE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EABE4u;
            // 0x2eabe8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAC00u;
            goto label_2eac00;
        }
    }
    ctx->pc = 0x2EABECu;
label_2eabec:
    // 0x2eabec: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eabecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eabf0:
    // 0x2eabf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eabf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eabf4:
    // 0x2eabf4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eabf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eabf8:
    // 0x2eabf8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eabfc:
    if (ctx->pc == 0x2EABFCu) {
        ctx->pc = 0x2EABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABF8u;
        // 0x2eabfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAC00u;
        goto label_2eac00;
    }
    ctx->pc = 0x2EABF8u;
    {
        const bool branch_taken_0x2eabf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EABF8u;
        // 0x2eabfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eabf8) {
            ctx->pc = 0x2EAC14u;
            goto label_2eac14;
        }
    }
    ctx->pc = 0x2EAC00u;
label_2eac00:
    // 0x2eac00: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eac00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eac04:
    // 0x2eac04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eac04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eac08:
    // 0x2eac08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eac08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eac0c:
    // 0x2eac0c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2eac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2eac10:
    // 0x2eac10: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2eac10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2eac14:
    // 0x2eac14: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2eac14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2eac18:
    // 0x2eac18: 0x1000000e  b           . + 4 + (0xE << 2)
label_2eac1c:
    if (ctx->pc == 0x2EAC1Cu) {
        ctx->pc = 0x2EAC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC18u;
        // 0x2eac1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAC20u;
        goto label_2eac20;
    }
    ctx->pc = 0x2EAC18u;
    {
        const bool branch_taken_0x2eac18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC18u;
        // 0x2eac1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eac18) {
            ctx->pc = 0x2EAC54u;
            goto label_2eac54;
        }
    }
    ctx->pc = 0x2EAC20u;
label_2eac20:
    // 0x2eac20: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eac20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eac24:
    // 0x2eac24: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eac24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eac28:
    // 0x2eac28: 0x40f809  jalr        $v0
label_2eac2c:
    if (ctx->pc == 0x2EAC2Cu) {
        ctx->pc = 0x2EAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC28u;
        // 0x2eac2c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAC30u;
        goto label_2eac30;
    }
    ctx->pc = 0x2EAC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EAC30u);
        ctx->pc = 0x2EAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC28u;
        // 0x2eac2c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAC28u, 0x2EAC30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAC30u;
label_2eac30:
    // 0x2eac30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eac30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eac34:
    // 0x2eac34: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2eac34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2eac38:
    // 0x2eac38: 0xc0ca318  jal         func_328C60
label_2eac3c:
    if (ctx->pc == 0x2EAC3Cu) {
        ctx->pc = 0x2EAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC38u;
        // 0x2eac3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAC40u;
        goto label_2eac40;
    }
    ctx->pc = 0x2EAC38u;
    SET_GPR_U32(ctx, 31, 0x2EAC40u);
    ctx->pc = 0x2EAC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAC38u;
    // 0x2eac3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EAC38u, 0x2EAC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAC40u;
label_2eac40:
    // 0x2eac40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2eac40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2eac44:
    // 0x2eac44: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2eac44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2eac48:
    // 0x2eac48: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2eac48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2eac4c:
    // 0x2eac4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2eac4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2eac50:
    // 0x2eac50: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2eac50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2eac54:
    // 0x2eac54: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2eac54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eac58:
    // 0x2eac58: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2eac58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eac5c:
    // 0x2eac5c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eac60:
    // 0x2eac60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eac64:
    // 0x2eac64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eac64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eac68:
    // 0x2eac68: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eac68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eac6c:
    // 0x2eac6c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2eac6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2eac70:
    // 0x2eac70: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eac70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eac74:
    // 0x2eac74: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eac74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eac78:
    // 0x2eac78: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eac78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eac7c:
    // 0x2eac7c: 0x60f809  jalr        $v1
label_2eac80:
    if (ctx->pc == 0x2EAC80u) {
        ctx->pc = 0x2EAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC7Cu;
        // 0x2eac80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAC84u;
        goto label_2eac84;
    }
    ctx->pc = 0x2EAC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EAC84u);
        ctx->pc = 0x2EAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC7Cu;
        // 0x2eac80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAC7Cu, 0x2EAC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAC84u;
label_2eac84:
    // 0x2eac84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2eac84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eac88:
    // 0x2eac88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2eac88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eac8c:
    // 0x2eac8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2eac8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eac90:
    // 0x2eac90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eac90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eac94:
    // 0x2eac94: 0x3e00008  jr          $ra
label_2eac98:
    if (ctx->pc == 0x2EAC98u) {
        ctx->pc = 0x2EAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC94u;
        // 0x2eac98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAC9Cu;
        goto label_fallthrough_0x2eac94;
    }
    ctx->pc = 0x2EAC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC94u;
        // 0x2eac98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eac94:
    ctx->pc = 0x2EAC9Cu;
}
