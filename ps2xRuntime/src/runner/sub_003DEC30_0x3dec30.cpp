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

// Function: sub_003DEC30
// Address: 0x3dec30 - 0x3deeb0
void sub_003DEC30_0x3dec30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DEC30_0x3dec30");
#endif

    switch (ctx->pc) {
        case 0x3dec50u: goto label_3dec50;
        case 0x3dec74u: goto label_3dec74;
        case 0x3decb4u: goto label_3decb4;
        case 0x3decc4u: goto label_3decc4;
        case 0x3dece4u: goto label_3dece4;
        case 0x3decf0u: goto label_3decf0;
        case 0x3ded68u: goto label_3ded68;
        case 0x3dedf8u: goto label_3dedf8;
        default: break;
    }

    ctx->pc = 0x3dec30u;

    // 0x3dec30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3dec30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3dec34: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3DEC34u;
    {
        const bool branch_taken_0x3dec34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC34u;
        // 0x3dec38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dec34) {
            ctx->pc = 0x3DECBCu;
            goto label_3decbc;
        }
    }
    ctx->pc = 0x3DEC3Cu;
    // 0x3dec3c: 0x1900001d  blez        $t0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3DEC3Cu;
    {
        const bool branch_taken_0x3dec3c = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x3dec3c) {
            ctx->pc = 0x3DECB4u;
            goto label_3decb4;
        }
    }
    ctx->pc = 0x3DEC44u;
    // 0x3dec44: 0x240c0022  addiu       $t4, $zero, 0x22
    ctx->pc = 0x3dec44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3dec48: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dec48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dec4c: 0x0  nop
    ctx->pc = 0x3dec4cu;
    // NOP
label_3dec50:
    // 0x3dec50: 0x144c0004  bne         $v0, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEC50u;
    {
        const bool branch_taken_0x3dec50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x3DEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC50u;
        // 0x3dec54: 0x240b0021  addiu       $t3, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dec50) {
            ctx->pc = 0x3DEC64u;
            goto label_3dec64;
        }
    }
    ctx->pc = 0x3DEC58u;
    // 0x3dec58: 0x908a0000  lbu         $t2, 0x0($a0)
    ctx->pc = 0x3dec58u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dec5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEC5Cu;
    {
        const bool branch_taken_0x3dec5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC5Cu;
        // 0x3dec60: 0x240b0020  addiu       $t3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dec5c) {
            ctx->pc = 0x3DEC70u;
            goto label_3dec70;
        }
    }
    ctx->pc = 0x3DEC64u;
label_3dec64:
    // 0x3dec64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DEC64u;
    {
        const bool branch_taken_0x3dec64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC64u;
        // 0x3dec68: 0x312a00ff  andi        $t2, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dec64) {
            ctx->pc = 0x3DEC74u;
            goto label_3dec74;
        }
    }
    ctx->pc = 0x3DEC6Cu;
    // 0x3dec6c: 0x0  nop
    ctx->pc = 0x3dec6cu;
    // NOP
label_3dec70:
    // 0x3dec70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dec70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3dec74:
    // 0x3dec74: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dec74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dec78: 0x104a0003  beq         $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DEC78u;
    {
        const bool branch_taken_0x3dec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC78u;
        // 0x3dec7c: 0x4b102b  sltu        $v0, $v0, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dec78) {
            ctx->pc = 0x3DEC88u;
            goto label_3dec88;
        }
    }
    ctx->pc = 0x3DEC80u;
    // 0x3dec80: 0x5040fffc  beql        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DEC80u;
    {
        const bool branch_taken_0x3dec80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dec80) {
            ctx->pc = 0x3DEC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEC80u;
            // 0x3dec84: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEC74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dec74;
        }
    }
    ctx->pc = 0x3DEC88u;
label_3dec88:
    // 0x3dec88: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dec88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dec8c: 0x144c0004  bne         $v0, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DEC8Cu;
    {
        const bool branch_taken_0x3dec8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x3DEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEC8Cu;
        // 0x3dec90: 0x39430022  xori        $v1, $t2, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)34);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dec8c) {
            ctx->pc = 0x3DECA0u;
            goto label_3deca0;
        }
    }
    ctx->pc = 0x3DEC94u;
    // 0x3dec94: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x3dec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dec98: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x3dec98u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x3dec9c: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3dec9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_3deca0:
    // 0x3deca0: 0x1449000a  bne         $v0, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x3DECA0u;
    {
        const bool branch_taken_0x3deca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x3DECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DECA0u;
        // 0x3deca4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deca0) {
            ctx->pc = 0x3DECCCu;
            goto label_3deccc;
        }
    }
    ctx->pc = 0x3DECA8u;
    // 0x3deca8: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x3deca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x3decac: 0x5d00ffe8  bgtzl       $t0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x3DECACu;
    {
        const bool branch_taken_0x3decac = (GPR_S32(ctx, 8) > 0);
        if (branch_taken_0x3decac) {
            ctx->pc = 0x3DECB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DECACu;
            // 0x3decb0: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dec50;
        }
    }
    ctx->pc = 0x3DECB4u;
label_3decb4:
    // 0x3decb4: 0x5480001a  bnel        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x3DECB4u;
    {
        const bool branch_taken_0x3decb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3decb4) {
            ctx->pc = 0x3DECB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DECB4u;
            // 0x3decb8: 0x80830000  lb          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DED20u;
            goto label_3ded20;
        }
    }
    ctx->pc = 0x3DECBCu;
label_3decbc:
    // 0x3decbc: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DECBCu;
    {
        const bool branch_taken_0x3decbc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x3decbc) {
            ctx->pc = 0x3DECD4u;
            goto label_3decd4;
        }
    }
    ctx->pc = 0x3DECC4u;
label_3decc4:
    // 0x3decc4: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x3DECC4u;
    {
        const bool branch_taken_0x3decc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DECC4u;
        // 0x3decc8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3decc4) {
            ctx->pc = 0x3DEEA0u;
            goto label_3deea0;
        }
    }
    ctx->pc = 0x3DECCCu;
label_3deccc:
    // 0x3deccc: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DECCCu;
    {
        const bool branch_taken_0x3deccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DECCCu;
        // 0x3decd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deccc) {
            ctx->pc = 0x3DECB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3decb4;
        }
    }
    ctx->pc = 0x3DECD4u;
label_3decd4:
    // 0x3decd4: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x3DECD4u;
    {
        const bool branch_taken_0x3decd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DECD4u;
        // 0x3decd8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3decd4) {
            ctx->pc = 0x3DED00u;
            goto label_3ded00;
        }
    }
    ctx->pc = 0x3DECDCu;
    // 0x3decdc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3DECDCu;
    SET_GPR_U32(ctx, 31, 0x3DECE4u);
    ctx->pc = 0x3DECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DECDCu;
    // 0x3dece0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3DECDCu, 0x3DECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DECE4u;
label_3dece4:
    // 0x3dece4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x3DECE4u;
    {
        const bool branch_taken_0x3dece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DECE4u;
        // 0x3dece8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dece4) {
            ctx->pc = 0x3DEEA4u;
            goto label_3deea4;
        }
    }
    ctx->pc = 0x3DECECu;
    // 0x3decec: 0x0  nop
    ctx->pc = 0x3dececu;
    // NOP
label_3decf0:
    // 0x3decf0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3decf0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3decf4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3decf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3decf8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3decf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3decfc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3decfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ded00:
    // 0x3ded00: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x3ded00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3ded04: 0x50400065  beql        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x3DED04u;
    {
        const bool branch_taken_0x3ded04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ded04) {
            ctx->pc = 0x3DED08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DED04u;
            // 0x3ded08: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE9Cu;
            goto label_3dee9c;
        }
    }
    ctx->pc = 0x3DED0Cu;
    // 0x3ded0c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3ded0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ded10: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DED10u;
    {
        const bool branch_taken_0x3ded10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED10u;
        // 0x3ded14: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded10) {
            ctx->pc = 0x3DECF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3decf0;
        }
    }
    ctx->pc = 0x3DED18u;
    // 0x3ded18: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x3DED18u;
    {
        const bool branch_taken_0x3ded18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED18u;
        // 0x3ded1c: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded18) {
            ctx->pc = 0x3DEE9Cu;
            goto label_3dee9c;
        }
    }
    ctx->pc = 0x3DED20u;
label_3ded20:
    // 0x3ded20: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x3ded20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3ded24: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DED24u;
    {
        const bool branch_taken_0x3ded24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED24u;
        // 0x3ded28: 0x312a00ff  andi        $t2, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded24) {
            ctx->pc = 0x3DED3Cu;
            goto label_3ded3c;
        }
    }
    ctx->pc = 0x3DED2Cu;
    // 0x3ded2c: 0x908a0000  lbu         $t2, 0x0($a0)
    ctx->pc = 0x3ded2cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ded30: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x3ded30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3ded34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DED34u;
    {
        const bool branch_taken_0x3ded34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED34u;
        // 0x3ded38: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded34) {
            ctx->pc = 0x3DED40u;
            goto label_3ded40;
        }
    }
    ctx->pc = 0x3DED3Cu;
label_3ded3c:
    // 0x3ded3c: 0x240b0021  addiu       $t3, $zero, 0x21
    ctx->pc = 0x3ded3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_3ded40:
    // 0x3ded40: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x3DED40u;
    {
        const bool branch_taken_0x3ded40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED40u;
        // 0x3ded44: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded40) {
            ctx->pc = 0x3DEDB8u;
            goto label_3dedb8;
        }
    }
    ctx->pc = 0x3DED48u;
    // 0x3ded48: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3ded48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ded4c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3ded4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3ded50: 0x104a0017  beq         $v0, $t2, . + 4 + (0x17 << 2)
    ctx->pc = 0x3DED50u;
    {
        const bool branch_taken_0x3ded50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED50u;
        // 0x3ded54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded50) {
            ctx->pc = 0x3DEDB0u;
            goto label_3dedb0;
        }
    }
    ctx->pc = 0x3DED58u;
    // 0x3ded58: 0x4b102b  sltu        $v0, $v0, $t3
    ctx->pc = 0x3ded58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x3ded5c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x3DED5Cu;
    {
        const bool branch_taken_0x3ded5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED5Cu;
        // 0x3ded60: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded5c) {
            ctx->pc = 0x3DEEA0u;
            goto label_3deea0;
        }
    }
    ctx->pc = 0x3DED64u;
    // 0x3ded64: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x3ded64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_3ded68:
    // 0x3ded68: 0x5464000a  bnel        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3DED68u;
    {
        const bool branch_taken_0x3ded68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3ded68) {
            ctx->pc = 0x3DED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DED68u;
            // 0x3ded6c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DED94u;
            goto label_3ded94;
        }
    }
    ctx->pc = 0x3DED70u;
    // 0x3ded70: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3ded70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3ded74: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3ded74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3ded78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DED78u;
    {
        const bool branch_taken_0x3ded78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ded78) {
            ctx->pc = 0x3DED7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DED78u;
            // 0x3ded7c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DED94u;
            goto label_3ded94;
        }
    }
    ctx->pc = 0x3DED80u;
    // 0x3ded80: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x3ded80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3ded84: 0x24e30002  addiu       $v1, $a3, 0x2
    ctx->pc = 0x3ded84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3ded88: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3ded88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3ded8c: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x3ded8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x3ded90: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3ded90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3ded94:
    // 0x3ded94: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3ded94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ded98: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3ded98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3ded9c: 0x104a0004  beq         $v0, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DED9Cu;
    {
        const bool branch_taken_0x3ded9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DED9Cu;
        // 0x3deda0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ded9c) {
            ctx->pc = 0x3DEDB0u;
            goto label_3dedb0;
        }
    }
    ctx->pc = 0x3DEDA4u;
    // 0x3deda4: 0x4b102b  sltu        $v0, $v0, $t3
    ctx->pc = 0x3deda4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x3deda8: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3DEDA8u;
    {
        const bool branch_taken_0x3deda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3deda8) {
            ctx->pc = 0x3DED68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ded68;
        }
    }
    ctx->pc = 0x3DEDB0u;
label_3dedb0:
    // 0x3dedb0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x3DEDB0u;
    {
        const bool branch_taken_0x3dedb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEDB0u;
        // 0x3dedb4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dedb0) {
            ctx->pc = 0x3DEEA0u;
            goto label_3deea0;
        }
    }
    ctx->pc = 0x3DEDB8u;
label_3dedb8:
    // 0x3dedb8: 0x18c0ffc2  blez        $a2, . + 4 + (-0x3E << 2)
    ctx->pc = 0x3DEDB8u;
    {
        const bool branch_taken_0x3dedb8 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3DEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEDB8u;
        // 0x3dedbc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dedb8) {
            ctx->pc = 0x3DECC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3decc4;
        }
    }
    ctx->pc = 0x3DEDC0u;
    // 0x3dedc0: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x3dedc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dedc4: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x3DEDC4u;
    {
        const bool branch_taken_0x3dedc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEDC4u;
        // 0x3dedc8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dedc4) {
            ctx->pc = 0x3DEE98u;
            goto label_3dee98;
        }
    }
    ctx->pc = 0x3DEDCCu;
    // 0x3dedcc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dedccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dedd0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3dedd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dedd4: 0x104a0030  beq         $v0, $t2, . + 4 + (0x30 << 2)
    ctx->pc = 0x3DEDD4u;
    {
        const bool branch_taken_0x3dedd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEDD4u;
        // 0x3dedd8: 0x4b102b  sltu        $v0, $v0, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dedd4) {
            ctx->pc = 0x3DEE98u;
            goto label_3dee98;
        }
    }
    ctx->pc = 0x3DEDDCu;
    // 0x3deddc: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x3DEDDCu;
    {
        const bool branch_taken_0x3deddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3deddc) {
            ctx->pc = 0x3DEDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEDDCu;
            // 0x3dede0: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE9Cu;
            goto label_3dee9c;
        }
    }
    ctx->pc = 0x3DEDE4u;
    // 0x3dede4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3dede4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3dede8: 0x240c0025  addiu       $t4, $zero, 0x25
    ctx->pc = 0x3dede8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3dedec: 0x24490790  addiu       $t1, $v0, 0x790
    ctx->pc = 0x3dedecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3dedf0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3dedf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dedf4: 0x0  nop
    ctx->pc = 0x3dedf4u;
    // NOP
label_3dedf8:
    // 0x3dedf8: 0x546c001a  bnel        $v1, $t4, . + 4 + (0x1A << 2)
    ctx->pc = 0x3DEDF8u;
    {
        const bool branch_taken_0x3dedf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 12));
        if (branch_taken_0x3dedf8) {
            ctx->pc = 0x3DEDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEDF8u;
            // 0x3dedfc: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE64u;
            goto label_3dee64;
        }
    }
    ctx->pc = 0x3DEE00u;
    // 0x3dee00: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3dee00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3dee04: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DEE04u;
    {
        const bool branch_taken_0x3dee04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3dee04) {
            ctx->pc = 0x3DEE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEE04u;
            // 0x3dee08: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE20u;
            goto label_3dee20;
        }
    }
    ctx->pc = 0x3DEE0Cu;
    // 0x3dee0c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dee0cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dee10: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x3dee10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3dee14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dee14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dee18: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3DEE18u;
    {
        const bool branch_taken_0x3dee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEE18u;
        // 0x3dee1c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dee18) {
            ctx->pc = 0x3DEE74u;
            goto label_3dee74;
        }
    }
    ctx->pc = 0x3DEE20u;
label_3dee20:
    // 0x3dee20: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3DEE20u;
    {
        const bool branch_taken_0x3dee20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dee20) {
            ctx->pc = 0x3DEE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEE20u;
            // 0x3dee24: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE64u;
            goto label_3dee64;
        }
    }
    ctx->pc = 0x3DEE28u;
    // 0x3dee28: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x3dee28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3dee2c: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dee2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dee30: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3DEE30u;
    {
        const bool branch_taken_0x3dee30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dee30) {
            ctx->pc = 0x3DEE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEE30u;
            // 0x3dee34: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE64u;
            goto label_3dee64;
        }
    }
    ctx->pc = 0x3DEE38u;
    // 0x3dee38: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3dee38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3dee3c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dee3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dee40: 0x90e40002  lbu         $a0, 0x2($a3)
    ctx->pc = 0x3dee40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3dee44: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x3dee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x3dee48: 0x24e70003  addiu       $a3, $a3, 0x3
    ctx->pc = 0x3dee48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x3dee4c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3dee4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dee50: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x3dee50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x3dee54: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dee54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dee58: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x3dee58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3dee5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DEE5Cu;
    {
        const bool branch_taken_0x3dee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEE5Cu;
        // 0x3dee60: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dee5c) {
            ctx->pc = 0x3DEE6Cu;
            goto label_3dee6c;
        }
    }
    ctx->pc = 0x3DEE64u;
label_3dee64:
    // 0x3dee64: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dee64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dee68: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3dee68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3dee6c:
    // 0x3dee6c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dee6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dee70: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dee70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dee74:
    // 0x3dee74: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x3dee74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dee78: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DEE78u;
    {
        const bool branch_taken_0x3dee78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dee78) {
            ctx->pc = 0x3DEE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEE78u;
            // 0x3dee7c: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEE9Cu;
            goto label_3dee9c;
        }
    }
    ctx->pc = 0x3DEE80u;
    // 0x3dee80: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3dee80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dee84: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x3dee84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dee88: 0x104a0003  beq         $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DEE88u;
    {
        const bool branch_taken_0x3dee88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x3DEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEE88u;
        // 0x3dee8c: 0x4b102b  sltu        $v0, $v0, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dee88) {
            ctx->pc = 0x3DEE98u;
            goto label_3dee98;
        }
    }
    ctx->pc = 0x3DEE90u;
    // 0x3dee90: 0x5040ffd9  beql        $v0, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3DEE90u;
    {
        const bool branch_taken_0x3dee90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dee90) {
            ctx->pc = 0x3DEE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DEE90u;
            // 0x3dee94: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DEDF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dedf8;
        }
    }
    ctx->pc = 0x3DEE98u;
label_3dee98:
    // 0x3dee98: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x3dee98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dee9c:
    // 0x3dee9c: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x3dee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
label_3deea0:
    // 0x3deea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3deea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3deea4:
    // 0x3deea4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DEEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEEA4u;
        // 0x3deea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DEEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DEEACu;
    // 0x3deeac: 0x0  nop
    ctx->pc = 0x3deeacu;
    // NOP
}
