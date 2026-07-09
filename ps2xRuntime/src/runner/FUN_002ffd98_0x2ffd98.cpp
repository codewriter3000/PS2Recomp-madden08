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

// Function: FUN_002ffd98
// Address: 0x2ffd98 - 0x2ffea8
void FUN_002ffd98_0x2ffd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ffd98_0x2ffd98");
#endif

    switch (ctx->pc) {
        case 0x2ffd98u: goto label_2ffd98;
        case 0x2ffd9cu: goto label_2ffd9c;
        case 0x2ffda0u: goto label_2ffda0;
        case 0x2ffda4u: goto label_2ffda4;
        case 0x2ffda8u: goto label_2ffda8;
        case 0x2ffdacu: goto label_2ffdac;
        case 0x2ffdb0u: goto label_2ffdb0;
        case 0x2ffdb4u: goto label_2ffdb4;
        case 0x2ffdb8u: goto label_2ffdb8;
        case 0x2ffdbcu: goto label_2ffdbc;
        case 0x2ffdc0u: goto label_2ffdc0;
        case 0x2ffdc4u: goto label_2ffdc4;
        case 0x2ffdc8u: goto label_2ffdc8;
        case 0x2ffdccu: goto label_2ffdcc;
        case 0x2ffdd0u: goto label_2ffdd0;
        case 0x2ffdd4u: goto label_2ffdd4;
        case 0x2ffdd8u: goto label_2ffdd8;
        case 0x2ffddcu: goto label_2ffddc;
        case 0x2ffde0u: goto label_2ffde0;
        case 0x2ffde4u: goto label_2ffde4;
        case 0x2ffde8u: goto label_2ffde8;
        case 0x2ffdecu: goto label_2ffdec;
        case 0x2ffdf0u: goto label_2ffdf0;
        case 0x2ffdf4u: goto label_2ffdf4;
        case 0x2ffdf8u: goto label_2ffdf8;
        case 0x2ffdfcu: goto label_2ffdfc;
        case 0x2ffe00u: goto label_2ffe00;
        case 0x2ffe04u: goto label_2ffe04;
        case 0x2ffe08u: goto label_2ffe08;
        case 0x2ffe0cu: goto label_2ffe0c;
        case 0x2ffe10u: goto label_2ffe10;
        case 0x2ffe14u: goto label_2ffe14;
        case 0x2ffe18u: goto label_2ffe18;
        case 0x2ffe1cu: goto label_2ffe1c;
        case 0x2ffe20u: goto label_2ffe20;
        case 0x2ffe24u: goto label_2ffe24;
        case 0x2ffe28u: goto label_2ffe28;
        case 0x2ffe2cu: goto label_2ffe2c;
        case 0x2ffe30u: goto label_2ffe30;
        case 0x2ffe34u: goto label_2ffe34;
        case 0x2ffe38u: goto label_2ffe38;
        case 0x2ffe3cu: goto label_2ffe3c;
        case 0x2ffe40u: goto label_2ffe40;
        case 0x2ffe44u: goto label_2ffe44;
        case 0x2ffe48u: goto label_2ffe48;
        case 0x2ffe4cu: goto label_2ffe4c;
        case 0x2ffe50u: goto label_2ffe50;
        case 0x2ffe54u: goto label_2ffe54;
        case 0x2ffe58u: goto label_2ffe58;
        case 0x2ffe5cu: goto label_2ffe5c;
        case 0x2ffe60u: goto label_2ffe60;
        case 0x2ffe64u: goto label_2ffe64;
        case 0x2ffe68u: goto label_2ffe68;
        case 0x2ffe6cu: goto label_2ffe6c;
        case 0x2ffe70u: goto label_2ffe70;
        case 0x2ffe74u: goto label_2ffe74;
        case 0x2ffe78u: goto label_2ffe78;
        case 0x2ffe7cu: goto label_2ffe7c;
        case 0x2ffe80u: goto label_2ffe80;
        case 0x2ffe84u: goto label_2ffe84;
        case 0x2ffe88u: goto label_2ffe88;
        case 0x2ffe8cu: goto label_2ffe8c;
        case 0x2ffe90u: goto label_2ffe90;
        case 0x2ffe94u: goto label_2ffe94;
        case 0x2ffe98u: goto label_2ffe98;
        case 0x2ffe9cu: goto label_2ffe9c;
        case 0x2ffea0u: goto label_2ffea0;
        case 0x2ffea4u: goto label_2ffea4;
        default: break;
    }

    ctx->pc = 0x2ffd98u;

label_2ffd98:
    // 0x2ffd98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ffd9c:
    // 0x2ffd9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ffd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ffda0:
    // 0x2ffda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ffda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ffda4:
    // 0x2ffda4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_2ffda8:
    if (ctx->pc == 0x2FFDA8u) {
        ctx->pc = 0x2FFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDA4u;
        // 0x2ffda8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFDACu;
        goto label_2ffdac;
    }
    ctx->pc = 0x2FFDA4u;
    {
        const bool branch_taken_0x2ffda4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2FFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDA4u;
        // 0x2ffda8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffda4) {
            ctx->pc = 0x2FFDB8u;
            goto label_2ffdb8;
        }
    }
    ctx->pc = 0x2FFDACu;
label_2ffdac:
    // 0x2ffdac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffdacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffdb0:
    // 0x2ffdb0: 0x10000039  b           . + 4 + (0x39 << 2)
label_2ffdb4:
    if (ctx->pc == 0x2FFDB4u) {
        ctx->pc = 0x2FFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDB0u;
        // 0x2ffdb4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFDB8u;
        goto label_2ffdb8;
    }
    ctx->pc = 0x2FFDB0u;
    {
        const bool branch_taken_0x2ffdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDB0u;
        // 0x2ffdb4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffdb0) {
            ctx->pc = 0x2FFE98u;
            goto label_2ffe98;
        }
    }
    ctx->pc = 0x2FFDB8u;
label_2ffdb8:
    // 0x2ffdb8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ffdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ffdbc:
    // 0x2ffdbc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2ffdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ffdc0:
    // 0x2ffdc0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2ffdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ffdc4:
    // 0x2ffdc4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ffdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ffdc8:
    // 0x2ffdc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ffdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ffdcc:
    // 0x2ffdcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ffdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ffdd0:
    // 0x2ffdd0: 0xc0c5b7a  jal         func_316DE8
label_2ffdd4:
    if (ctx->pc == 0x2FFDD4u) {
        ctx->pc = 0x2FFDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDD0u;
        // 0x2ffdd4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFDD8u;
        goto label_2ffdd8;
    }
    ctx->pc = 0x2FFDD0u;
    SET_GPR_U32(ctx, 31, 0x2FFDD8u);
    ctx->pc = 0x2FFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFDD0u;
    // 0x2ffdd4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FFDD0u, 0x2FFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDD8u;
label_2ffdd8:
    // 0x2ffdd8: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x2ffdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_2ffddc:
    // 0x2ffddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffde0:
    // 0x2ffde0: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ffde0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ffde4:
    // 0x2ffde4: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x2ffde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2ffde8:
    // 0x2ffde8: 0xc0bf864  jal         func_2FE190
label_2ffdec:
    if (ctx->pc == 0x2FFDECu) {
        ctx->pc = 0x2FFDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDE8u;
        // 0x2ffdec: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFDF0u;
        goto label_2ffdf0;
    }
    ctx->pc = 0x2FFDE8u;
    SET_GPR_U32(ctx, 31, 0x2FFDF0u);
    ctx->pc = 0x2FFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFDE8u;
    // 0x2ffdec: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FFDE8u, 0x2FFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDF0u;
label_2ffdf0:
    // 0x2ffdf0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ffdf0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ffdf4:
    // 0x2ffdf4: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ffdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ffdf8:
    // 0x2ffdf8: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2ffdfc:
    if (ctx->pc == 0x2FFDFCu) {
        ctx->pc = 0x2FFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDF8u;
        // 0x2ffdfc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFE00u;
        goto label_2ffe00;
    }
    ctx->pc = 0x2FFDF8u;
    {
        const bool branch_taken_0x2ffdf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDF8u;
        // 0x2ffdfc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffdf8) {
            ctx->pc = 0x2FFE64u;
            goto label_2ffe64;
        }
    }
    ctx->pc = 0x2FFE00u;
label_2ffe00:
    // 0x2ffe00: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ffe00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ffe04:
    // 0x2ffe04: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ffe04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ffe08:
    // 0x2ffe08: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ffe08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ffe0c:
    // 0x2ffe0c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ffe0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ffe10:
    // 0x2ffe10: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ffe10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ffe14:
    // 0x2ffe14: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ffe14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ffe18:
    // 0x2ffe18: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ffe18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ffe1c:
    // 0x2ffe1c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ffe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ffe20:
    // 0x2ffe20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ffe20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ffe24:
    // 0x2ffe24: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ffe24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ffe28:
    // 0x2ffe28: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ffe2c:
    if (ctx->pc == 0x2FFE2Cu) {
        ctx->pc = 0x2FFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE28u;
        // 0x2ffe2c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFE30u;
        goto label_2ffe30;
    }
    ctx->pc = 0x2FFE28u;
    {
        const bool branch_taken_0x2ffe28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ffe28) {
            ctx->pc = 0x2FFE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFE28u;
            // 0x2ffe2c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFE44u;
            goto label_2ffe44;
        }
    }
    ctx->pc = 0x2FFE30u;
label_2ffe30:
    // 0x2ffe30: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ffe30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ffe34:
    // 0x2ffe34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ffe34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ffe38:
    // 0x2ffe38: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ffe38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ffe3c:
    // 0x2ffe3c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ffe40:
    if (ctx->pc == 0x2FFE40u) {
        ctx->pc = 0x2FFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE3Cu;
        // 0x2ffe40: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFE44u;
        goto label_2ffe44;
    }
    ctx->pc = 0x2FFE3Cu;
    {
        const bool branch_taken_0x2ffe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE3Cu;
        // 0x2ffe40: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffe3c) {
            ctx->pc = 0x2FFE58u;
            goto label_2ffe58;
        }
    }
    ctx->pc = 0x2FFE44u;
label_2ffe44:
    // 0x2ffe44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ffe44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ffe48:
    // 0x2ffe48: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ffe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ffe4c:
    // 0x2ffe4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ffe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ffe50:
    // 0x2ffe50: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ffe50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ffe54:
    // 0x2ffe54: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ffe54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ffe58:
    // 0x2ffe58: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2ffe58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ffe5c:
    // 0x2ffe5c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ffe60:
    if (ctx->pc == 0x2FFE60u) {
        ctx->pc = 0x2FFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE5Cu;
        // 0x2ffe60: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFE64u;
        goto label_2ffe64;
    }
    ctx->pc = 0x2FFE5Cu;
    {
        const bool branch_taken_0x2ffe5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE5Cu;
        // 0x2ffe60: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffe5c) {
            ctx->pc = 0x2FFE98u;
            goto label_2ffe98;
        }
    }
    ctx->pc = 0x2FFE64u;
label_2ffe64:
    // 0x2ffe64: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffe64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffe68:
    // 0x2ffe68: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ffe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ffe6c:
    // 0x2ffe6c: 0x40f809  jalr        $v0
label_2ffe70:
    if (ctx->pc == 0x2FFE70u) {
        ctx->pc = 0x2FFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE6Cu;
        // 0x2ffe70: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFE74u;
        goto label_2ffe74;
    }
    ctx->pc = 0x2FFE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FFE74u);
        ctx->pc = 0x2FFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE6Cu;
        // 0x2ffe70: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFE6Cu, 0x2FFE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FFE74u;
label_2ffe74:
    // 0x2ffe74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ffe74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ffe78:
    // 0x2ffe78: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ffe78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ffe7c:
    // 0x2ffe7c: 0xc0ca318  jal         func_328C60
label_2ffe80:
    if (ctx->pc == 0x2FFE80u) {
        ctx->pc = 0x2FFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFE7Cu;
        // 0x2ffe80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFE84u;
        goto label_2ffe84;
    }
    ctx->pc = 0x2FFE7Cu;
    SET_GPR_U32(ctx, 31, 0x2FFE84u);
    ctx->pc = 0x2FFE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFE7Cu;
    // 0x2ffe80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FFE7Cu, 0x2FFE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFE84u;
label_2ffe84:
    // 0x2ffe84: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ffe84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ffe88:
    // 0x2ffe88: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ffe88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ffe8c:
    // 0x2ffe8c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ffe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ffe90:
    // 0x2ffe90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ffe90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffe94:
    // 0x2ffe94: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ffe94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ffe98:
    // 0x2ffe98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ffe98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ffe9c:
    // 0x2ffe9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ffe9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ffea0:
    // 0x2ffea0: 0x3e00008  jr          $ra
label_2ffea4:
    if (ctx->pc == 0x2FFEA4u) {
        ctx->pc = 0x2FFEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEA0u;
        // 0x2ffea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFEA8u;
        goto label_fallthrough_0x2ffea0;
    }
    ctx->pc = 0x2FFEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFEA0u;
        // 0x2ffea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ffea0:
    ctx->pc = 0x2FFEA8u;
}
