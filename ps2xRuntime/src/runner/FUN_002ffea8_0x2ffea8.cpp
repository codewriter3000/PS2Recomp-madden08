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

// Function: FUN_002ffea8
// Address: 0x2ffea8 - 0x2fffb8
void FUN_002ffea8_0x2ffea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ffea8_0x2ffea8");
#endif

    switch (ctx->pc) {
        case 0x2ffea8u: goto label_2ffea8;
        case 0x2ffeacu: goto label_2ffeac;
        case 0x2ffeb0u: goto label_2ffeb0;
        case 0x2ffeb4u: goto label_2ffeb4;
        case 0x2ffeb8u: goto label_2ffeb8;
        case 0x2ffebcu: goto label_2ffebc;
        case 0x2ffec0u: goto label_2ffec0;
        case 0x2ffec4u: goto label_2ffec4;
        case 0x2ffec8u: goto label_2ffec8;
        case 0x2ffeccu: goto label_2ffecc;
        case 0x2ffed0u: goto label_2ffed0;
        case 0x2ffed4u: goto label_2ffed4;
        case 0x2ffed8u: goto label_2ffed8;
        case 0x2ffedcu: goto label_2ffedc;
        case 0x2ffee0u: goto label_2ffee0;
        case 0x2ffee4u: goto label_2ffee4;
        case 0x2ffee8u: goto label_2ffee8;
        case 0x2ffeecu: goto label_2ffeec;
        case 0x2ffef0u: goto label_2ffef0;
        case 0x2ffef4u: goto label_2ffef4;
        case 0x2ffef8u: goto label_2ffef8;
        case 0x2ffefcu: goto label_2ffefc;
        case 0x2fff00u: goto label_2fff00;
        case 0x2fff04u: goto label_2fff04;
        case 0x2fff08u: goto label_2fff08;
        case 0x2fff0cu: goto label_2fff0c;
        case 0x2fff10u: goto label_2fff10;
        case 0x2fff14u: goto label_2fff14;
        case 0x2fff18u: goto label_2fff18;
        case 0x2fff1cu: goto label_2fff1c;
        case 0x2fff20u: goto label_2fff20;
        case 0x2fff24u: goto label_2fff24;
        case 0x2fff28u: goto label_2fff28;
        case 0x2fff2cu: goto label_2fff2c;
        case 0x2fff30u: goto label_2fff30;
        case 0x2fff34u: goto label_2fff34;
        case 0x2fff38u: goto label_2fff38;
        case 0x2fff3cu: goto label_2fff3c;
        case 0x2fff40u: goto label_2fff40;
        case 0x2fff44u: goto label_2fff44;
        case 0x2fff48u: goto label_2fff48;
        case 0x2fff4cu: goto label_2fff4c;
        case 0x2fff50u: goto label_2fff50;
        case 0x2fff54u: goto label_2fff54;
        case 0x2fff58u: goto label_2fff58;
        case 0x2fff5cu: goto label_2fff5c;
        case 0x2fff60u: goto label_2fff60;
        case 0x2fff64u: goto label_2fff64;
        case 0x2fff68u: goto label_2fff68;
        case 0x2fff6cu: goto label_2fff6c;
        case 0x2fff70u: goto label_2fff70;
        case 0x2fff74u: goto label_2fff74;
        case 0x2fff78u: goto label_2fff78;
        case 0x2fff7cu: goto label_2fff7c;
        case 0x2fff80u: goto label_2fff80;
        case 0x2fff84u: goto label_2fff84;
        case 0x2fff88u: goto label_2fff88;
        case 0x2fff8cu: goto label_2fff8c;
        case 0x2fff90u: goto label_2fff90;
        case 0x2fff94u: goto label_2fff94;
        case 0x2fff98u: goto label_2fff98;
        case 0x2fff9cu: goto label_2fff9c;
        case 0x2fffa0u: goto label_2fffa0;
        case 0x2fffa4u: goto label_2fffa4;
        case 0x2fffa8u: goto label_2fffa8;
        case 0x2fffacu: goto label_2fffac;
        case 0x2fffb0u: goto label_2fffb0;
        case 0x2fffb4u: goto label_2fffb4;
        default: break;
    }

    ctx->pc = 0x2ffea8u;

label_2ffea8:
    // 0x2ffea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ffeac:
    // 0x2ffeac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ffeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ffeb0:
    // 0x2ffeb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ffeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ffeb4:
    // 0x2ffeb4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_2ffeb8:
    if (ctx->pc == 0x2FFEB8u) {
        ctx->pc = 0x2FFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEB4u;
        // 0x2ffeb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFEBCu;
        goto label_2ffebc;
    }
    ctx->pc = 0x2FFEB4u;
    {
        const bool branch_taken_0x2ffeb4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2FFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEB4u;
        // 0x2ffeb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffeb4) {
            ctx->pc = 0x2FFEC8u;
            goto label_2ffec8;
        }
    }
    ctx->pc = 0x2FFEBCu;
label_2ffebc:
    // 0x2ffebc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffec0:
    // 0x2ffec0: 0x10000039  b           . + 4 + (0x39 << 2)
label_2ffec4:
    if (ctx->pc == 0x2FFEC4u) {
        ctx->pc = 0x2FFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEC0u;
        // 0x2ffec4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFEC8u;
        goto label_2ffec8;
    }
    ctx->pc = 0x2FFEC0u;
    {
        const bool branch_taken_0x2ffec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEC0u;
        // 0x2ffec4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffec0) {
            ctx->pc = 0x2FFFA8u;
            goto label_2fffa8;
        }
    }
    ctx->pc = 0x2FFEC8u;
label_2ffec8:
    // 0x2ffec8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ffec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ffecc:
    // 0x2ffecc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2ffeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ffed0:
    // 0x2ffed0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2ffed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ffed4:
    // 0x2ffed4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ffed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ffed8:
    // 0x2ffed8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ffed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ffedc:
    // 0x2ffedc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ffedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ffee0:
    // 0x2ffee0: 0xc0c5b7a  jal         func_316DE8
label_2ffee4:
    if (ctx->pc == 0x2FFEE4u) {
        ctx->pc = 0x2FFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEE0u;
        // 0x2ffee4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFEE8u;
        goto label_2ffee8;
    }
    ctx->pc = 0x2FFEE0u;
    SET_GPR_U32(ctx, 31, 0x2FFEE8u);
    ctx->pc = 0x2FFEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFEE0u;
    // 0x2ffee4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FFEE0u, 0x2FFEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFEE8u;
label_2ffee8:
    // 0x2ffee8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2ffee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2ffeec:
    // 0x2ffeec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffef0:
    // 0x2ffef0: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ffef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ffef4:
    // 0x2ffef4: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x2ffef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2ffef8:
    // 0x2ffef8: 0xc0bf864  jal         func_2FE190
label_2ffefc:
    if (ctx->pc == 0x2FFEFCu) {
        ctx->pc = 0x2FFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEF8u;
        // 0x2ffefc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF00u;
        goto label_2fff00;
    }
    ctx->pc = 0x2FFEF8u;
    SET_GPR_U32(ctx, 31, 0x2FFF00u);
    ctx->pc = 0x2FFEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFEF8u;
    // 0x2ffefc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FFEF8u, 0x2FFF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF00u;
label_2fff00:
    // 0x2fff00: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2fff00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2fff04:
    // 0x2fff04: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2fff04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2fff08:
    // 0x2fff08: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2fff0c:
    if (ctx->pc == 0x2FFF0Cu) {
        ctx->pc = 0x2FFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF08u;
        // 0x2fff0c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF10u;
        goto label_2fff10;
    }
    ctx->pc = 0x2FFF08u;
    {
        const bool branch_taken_0x2fff08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF08u;
        // 0x2fff0c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fff08) {
            ctx->pc = 0x2FFF74u;
            goto label_2fff74;
        }
    }
    ctx->pc = 0x2FFF10u;
label_2fff10:
    // 0x2fff10: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2fff10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fff14:
    // 0x2fff14: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2fff14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2fff18:
    // 0x2fff18: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fff18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fff1c:
    // 0x2fff1c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2fff1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fff20:
    // 0x2fff20: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fff20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fff24:
    // 0x2fff24: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2fff24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2fff28:
    // 0x2fff28: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2fff28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2fff2c:
    // 0x2fff2c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2fff2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2fff30:
    // 0x2fff30: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2fff30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2fff34:
    // 0x2fff34: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fff34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fff38:
    // 0x2fff38: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fff3c:
    if (ctx->pc == 0x2FFF3Cu) {
        ctx->pc = 0x2FFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF38u;
        // 0x2fff3c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF40u;
        goto label_2fff40;
    }
    ctx->pc = 0x2FFF38u;
    {
        const bool branch_taken_0x2fff38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fff38) {
            ctx->pc = 0x2FFF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFF38u;
            // 0x2fff3c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFF54u;
            goto label_2fff54;
        }
    }
    ctx->pc = 0x2FFF40u;
label_2fff40:
    // 0x2fff40: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fff40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fff44:
    // 0x2fff44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fff44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fff48:
    // 0x2fff48: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fff48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fff4c:
    // 0x2fff4c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fff50:
    if (ctx->pc == 0x2FFF50u) {
        ctx->pc = 0x2FFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF4Cu;
        // 0x2fff50: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF54u;
        goto label_2fff54;
    }
    ctx->pc = 0x2FFF4Cu;
    {
        const bool branch_taken_0x2fff4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF4Cu;
        // 0x2fff50: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fff4c) {
            ctx->pc = 0x2FFF68u;
            goto label_2fff68;
        }
    }
    ctx->pc = 0x2FFF54u;
label_2fff54:
    // 0x2fff54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fff54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fff58:
    // 0x2fff58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fff58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fff5c:
    // 0x2fff5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fff60:
    // 0x2fff60: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2fff60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2fff64:
    // 0x2fff64: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2fff64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2fff68:
    // 0x2fff68: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2fff68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2fff6c:
    // 0x2fff6c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fff70:
    if (ctx->pc == 0x2FFF70u) {
        ctx->pc = 0x2FFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF6Cu;
        // 0x2fff70: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF74u;
        goto label_2fff74;
    }
    ctx->pc = 0x2FFF6Cu;
    {
        const bool branch_taken_0x2fff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF6Cu;
        // 0x2fff70: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fff6c) {
            ctx->pc = 0x2FFFA8u;
            goto label_2fffa8;
        }
    }
    ctx->pc = 0x2FFF74u;
label_2fff74:
    // 0x2fff74: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fff74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fff78:
    // 0x2fff78: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fff78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fff7c:
    // 0x2fff7c: 0x40f809  jalr        $v0
label_2fff80:
    if (ctx->pc == 0x2FFF80u) {
        ctx->pc = 0x2FFF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF7Cu;
        // 0x2fff80: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF84u;
        goto label_2fff84;
    }
    ctx->pc = 0x2FFF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FFF84u);
        ctx->pc = 0x2FFF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF7Cu;
        // 0x2fff80: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFF7Cu, 0x2FFF84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FFF84u;
label_2fff84:
    // 0x2fff84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fff84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fff88:
    // 0x2fff88: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fff88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fff8c:
    // 0x2fff8c: 0xc0ca318  jal         func_328C60
label_2fff90:
    if (ctx->pc == 0x2FFF90u) {
        ctx->pc = 0x2FFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF8Cu;
        // 0x2fff90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFF94u;
        goto label_2fff94;
    }
    ctx->pc = 0x2FFF8Cu;
    SET_GPR_U32(ctx, 31, 0x2FFF94u);
    ctx->pc = 0x2FFF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFF8Cu;
    // 0x2fff90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FFF8Cu, 0x2FFF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF94u;
label_2fff94:
    // 0x2fff94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fff94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fff98:
    // 0x2fff98: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2fff98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2fff9c:
    // 0x2fff9c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fffa0:
    // 0x2fffa0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fffa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fffa4:
    // 0x2fffa4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fffa8:
    // 0x2fffa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2fffa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fffac:
    // 0x2fffac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fffacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fffb0:
    // 0x2fffb0: 0x3e00008  jr          $ra
label_2fffb4:
    if (ctx->pc == 0x2FFFB4u) {
        ctx->pc = 0x2FFFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFB0u;
        // 0x2fffb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFFB8u;
        goto label_fallthrough_0x2fffb0;
    }
    ctx->pc = 0x2FFFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFB0u;
        // 0x2fffb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fffb0:
    ctx->pc = 0x2FFFB8u;
}
