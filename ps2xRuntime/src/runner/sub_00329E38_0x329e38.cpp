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

// Function: sub_00329E38
// Address: 0x329e38 - 0x329f10
void sub_00329E38_0x329e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329E38_0x329e38");
#endif

    switch (ctx->pc) {
        case 0x329e38u: goto label_329e38;
        case 0x329e3cu: goto label_329e3c;
        case 0x329e40u: goto label_329e40;
        case 0x329e44u: goto label_329e44;
        case 0x329e48u: goto label_329e48;
        case 0x329e4cu: goto label_329e4c;
        case 0x329e50u: goto label_329e50;
        case 0x329e54u: goto label_329e54;
        case 0x329e58u: goto label_329e58;
        case 0x329e5cu: goto label_329e5c;
        case 0x329e60u: goto label_329e60;
        case 0x329e64u: goto label_329e64;
        case 0x329e68u: goto label_329e68;
        case 0x329e6cu: goto label_329e6c;
        case 0x329e70u: goto label_329e70;
        case 0x329e74u: goto label_329e74;
        case 0x329e78u: goto label_329e78;
        case 0x329e7cu: goto label_329e7c;
        case 0x329e80u: goto label_329e80;
        case 0x329e84u: goto label_329e84;
        case 0x329e88u: goto label_329e88;
        case 0x329e8cu: goto label_329e8c;
        case 0x329e90u: goto label_329e90;
        case 0x329e94u: goto label_329e94;
        case 0x329e98u: goto label_329e98;
        case 0x329e9cu: goto label_329e9c;
        case 0x329ea0u: goto label_329ea0;
        case 0x329ea4u: goto label_329ea4;
        case 0x329ea8u: goto label_329ea8;
        case 0x329eacu: goto label_329eac;
        case 0x329eb0u: goto label_329eb0;
        case 0x329eb4u: goto label_329eb4;
        case 0x329eb8u: goto label_329eb8;
        case 0x329ebcu: goto label_329ebc;
        case 0x329ec0u: goto label_329ec0;
        case 0x329ec4u: goto label_329ec4;
        case 0x329ec8u: goto label_329ec8;
        case 0x329eccu: goto label_329ecc;
        case 0x329ed0u: goto label_329ed0;
        case 0x329ed4u: goto label_329ed4;
        case 0x329ed8u: goto label_329ed8;
        case 0x329edcu: goto label_329edc;
        case 0x329ee0u: goto label_329ee0;
        case 0x329ee4u: goto label_329ee4;
        case 0x329ee8u: goto label_329ee8;
        case 0x329eecu: goto label_329eec;
        case 0x329ef0u: goto label_329ef0;
        case 0x329ef4u: goto label_329ef4;
        case 0x329ef8u: goto label_329ef8;
        case 0x329efcu: goto label_329efc;
        case 0x329f00u: goto label_329f00;
        case 0x329f04u: goto label_329f04;
        case 0x329f08u: goto label_329f08;
        case 0x329f0cu: goto label_329f0c;
        default: break;
    }

    ctx->pc = 0x329e38u;

label_329e38:
    // 0x329e38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_329e3c:
    // 0x329e3c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x329e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_329e40:
    // 0x329e40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_329e44:
    // 0x329e44: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x329e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_329e48:
    // 0x329e48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329e4c:
    // 0x329e4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_329e50:
    // 0x329e50: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_329e54:
    if (ctx->pc == 0x329E54u) {
        ctx->pc = 0x329E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329E50u;
        // 0x329e54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329E58u;
        goto label_329e58;
    }
    ctx->pc = 0x329E50u;
    {
        const bool branch_taken_0x329e50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x329E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329E50u;
        // 0x329e54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329e50) {
            ctx->pc = 0x329EC0u;
            goto label_329ec0;
        }
    }
    ctx->pc = 0x329E58u;
label_329e58:
    // 0x329e58: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x329e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_329e5c:
    // 0x329e5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329e60:
    // 0x329e60: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x329e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_329e64:
    // 0x329e64: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x329e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_329e68:
    // 0x329e68: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x329e68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_329e6c:
    // 0x329e6c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x329e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_329e70:
    // 0x329e70: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x329e70u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_329e74:
    // 0x329e74: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x329e74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_329e78:
    // 0x329e78: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x329e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_329e7c:
    // 0x329e7c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x329e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_329e80:
    // 0x329e80: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x329e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_329e84:
    // 0x329e84: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_329e88:
    if (ctx->pc == 0x329E88u) {
        ctx->pc = 0x329E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329E84u;
        // 0x329e88: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329E8Cu;
        goto label_329e8c;
    }
    ctx->pc = 0x329E84u;
    {
        const bool branch_taken_0x329e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329e84) {
            ctx->pc = 0x329E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329E84u;
            // 0x329e88: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329EA0u;
            goto label_329ea0;
        }
    }
    ctx->pc = 0x329E8Cu;
label_329e8c:
    // 0x329e8c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x329e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_329e90:
    // 0x329e90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x329e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_329e94:
    // 0x329e94: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x329e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_329e98:
    // 0x329e98: 0x10000006  b           . + 4 + (0x6 << 2)
label_329e9c:
    if (ctx->pc == 0x329E9Cu) {
        ctx->pc = 0x329E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329E98u;
        // 0x329e9c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329EA0u;
        goto label_329ea0;
    }
    ctx->pc = 0x329E98u;
    {
        const bool branch_taken_0x329e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329E98u;
        // 0x329e9c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329e98) {
            ctx->pc = 0x329EB4u;
            goto label_329eb4;
        }
    }
    ctx->pc = 0x329EA0u;
label_329ea0:
    // 0x329ea0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x329ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_329ea4:
    // 0x329ea4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x329ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_329ea8:
    // 0x329ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x329ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_329eac:
    // 0x329eac: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x329eacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_329eb0:
    // 0x329eb0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x329eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_329eb4:
    // 0x329eb4: 0xacd10008  sw          $s1, 0x8($a2)
    ctx->pc = 0x329eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
label_329eb8:
    // 0x329eb8: 0x1000000e  b           . + 4 + (0xE << 2)
label_329ebc:
    if (ctx->pc == 0x329EBCu) {
        ctx->pc = 0x329EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329EB8u;
        // 0x329ebc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329EC0u;
        goto label_329ec0;
    }
    ctx->pc = 0x329EB8u;
    {
        const bool branch_taken_0x329eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329EB8u;
        // 0x329ebc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329eb8) {
            ctx->pc = 0x329EF4u;
            goto label_329ef4;
        }
    }
    ctx->pc = 0x329EC0u;
label_329ec0:
    // 0x329ec0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x329ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_329ec4:
    // 0x329ec4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x329ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_329ec8:
    // 0x329ec8: 0x40f809  jalr        $v0
label_329ecc:
    if (ctx->pc == 0x329ECCu) {
        ctx->pc = 0x329ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329EC8u;
        // 0x329ecc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329ED0u;
        goto label_329ed0;
    }
    ctx->pc = 0x329EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x329ED0u);
        ctx->pc = 0x329ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329EC8u;
        // 0x329ecc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329EC8u, 0x329ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329ED0u;
label_329ed0:
    // 0x329ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x329ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329ed4:
    // 0x329ed4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x329ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_329ed8:
    // 0x329ed8: 0xc0ca318  jal         func_328C60
label_329edc:
    if (ctx->pc == 0x329EDCu) {
        ctx->pc = 0x329EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329ED8u;
        // 0x329edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329EE0u;
        goto label_329ee0;
    }
    ctx->pc = 0x329ED8u;
    SET_GPR_U32(ctx, 31, 0x329EE0u);
    ctx->pc = 0x329EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329ED8u;
    // 0x329edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329ED8u, 0x329EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329EE0u;
label_329ee0:
    // 0x329ee0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329ee4:
    // 0x329ee4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x329ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_329ee8:
    // 0x329ee8: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x329ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_329eec:
    // 0x329eec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x329eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329ef0:
    // 0x329ef0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x329ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_329ef4:
    // 0x329ef4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329ef8:
    // 0x329ef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329efc:
    // 0x329efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329f00:
    // 0x329f00: 0x3e00008  jr          $ra
label_329f04:
    if (ctx->pc == 0x329F04u) {
        ctx->pc = 0x329F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F00u;
        // 0x329f04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329F08u;
        goto label_329f08;
    }
    ctx->pc = 0x329F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F00u;
        // 0x329f04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329F08u;
label_329f08:
    // 0x329f08: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x329f08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_329f0c:
    // 0x329f0c: 0x0  nop
    ctx->pc = 0x329f0cu;
    // NOP
}
