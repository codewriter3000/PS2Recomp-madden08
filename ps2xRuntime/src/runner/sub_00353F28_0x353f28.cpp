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

// Function: sub_00353F28
// Address: 0x353f28 - 0x354140
void sub_00353F28_0x353f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353F28_0x353f28");
#endif

    switch (ctx->pc) {
        case 0x353f28u: goto label_353f28;
        case 0x353f2cu: goto label_353f2c;
        case 0x353f30u: goto label_353f30;
        case 0x353f34u: goto label_353f34;
        case 0x353f38u: goto label_353f38;
        case 0x353f3cu: goto label_353f3c;
        case 0x353f40u: goto label_353f40;
        case 0x353f44u: goto label_353f44;
        case 0x353f48u: goto label_353f48;
        case 0x353f4cu: goto label_353f4c;
        case 0x353f50u: goto label_353f50;
        case 0x353f54u: goto label_353f54;
        case 0x353f58u: goto label_353f58;
        case 0x353f5cu: goto label_353f5c;
        case 0x353f60u: goto label_353f60;
        case 0x353f64u: goto label_353f64;
        case 0x353f68u: goto label_353f68;
        case 0x353f6cu: goto label_353f6c;
        case 0x353f70u: goto label_353f70;
        case 0x353f74u: goto label_353f74;
        case 0x353f78u: goto label_353f78;
        case 0x353f7cu: goto label_353f7c;
        case 0x353f80u: goto label_353f80;
        case 0x353f84u: goto label_353f84;
        case 0x353f88u: goto label_353f88;
        case 0x353f8cu: goto label_353f8c;
        case 0x353f90u: goto label_353f90;
        case 0x353f94u: goto label_353f94;
        case 0x353f98u: goto label_353f98;
        case 0x353f9cu: goto label_353f9c;
        case 0x353fa0u: goto label_353fa0;
        case 0x353fa4u: goto label_353fa4;
        case 0x353fa8u: goto label_353fa8;
        case 0x353facu: goto label_353fac;
        case 0x353fb0u: goto label_353fb0;
        case 0x353fb4u: goto label_353fb4;
        case 0x353fb8u: goto label_353fb8;
        case 0x353fbcu: goto label_353fbc;
        case 0x353fc0u: goto label_353fc0;
        case 0x353fc4u: goto label_353fc4;
        case 0x353fc8u: goto label_353fc8;
        case 0x353fccu: goto label_353fcc;
        case 0x353fd0u: goto label_353fd0;
        case 0x353fd4u: goto label_353fd4;
        case 0x353fd8u: goto label_353fd8;
        case 0x353fdcu: goto label_353fdc;
        case 0x353fe0u: goto label_353fe0;
        case 0x353fe4u: goto label_353fe4;
        case 0x353fe8u: goto label_353fe8;
        case 0x353fecu: goto label_353fec;
        case 0x353ff0u: goto label_353ff0;
        case 0x353ff4u: goto label_353ff4;
        case 0x353ff8u: goto label_353ff8;
        case 0x353ffcu: goto label_353ffc;
        case 0x354000u: goto label_354000;
        case 0x354004u: goto label_354004;
        case 0x354008u: goto label_354008;
        case 0x35400cu: goto label_35400c;
        case 0x354010u: goto label_354010;
        case 0x354014u: goto label_354014;
        case 0x354018u: goto label_354018;
        case 0x35401cu: goto label_35401c;
        case 0x354020u: goto label_354020;
        case 0x354024u: goto label_354024;
        case 0x354028u: goto label_354028;
        case 0x35402cu: goto label_35402c;
        case 0x354030u: goto label_354030;
        case 0x354034u: goto label_354034;
        case 0x354038u: goto label_354038;
        case 0x35403cu: goto label_35403c;
        case 0x354040u: goto label_354040;
        case 0x354044u: goto label_354044;
        case 0x354048u: goto label_354048;
        case 0x35404cu: goto label_35404c;
        case 0x354050u: goto label_354050;
        case 0x354054u: goto label_354054;
        case 0x354058u: goto label_354058;
        case 0x35405cu: goto label_35405c;
        case 0x354060u: goto label_354060;
        case 0x354064u: goto label_354064;
        case 0x354068u: goto label_354068;
        case 0x35406cu: goto label_35406c;
        case 0x354070u: goto label_354070;
        case 0x354074u: goto label_354074;
        case 0x354078u: goto label_354078;
        case 0x35407cu: goto label_35407c;
        case 0x354080u: goto label_354080;
        case 0x354084u: goto label_354084;
        case 0x354088u: goto label_354088;
        case 0x35408cu: goto label_35408c;
        case 0x354090u: goto label_354090;
        case 0x354094u: goto label_354094;
        case 0x354098u: goto label_354098;
        case 0x35409cu: goto label_35409c;
        case 0x3540a0u: goto label_3540a0;
        case 0x3540a4u: goto label_3540a4;
        case 0x3540a8u: goto label_3540a8;
        case 0x3540acu: goto label_3540ac;
        case 0x3540b0u: goto label_3540b0;
        case 0x3540b4u: goto label_3540b4;
        case 0x3540b8u: goto label_3540b8;
        case 0x3540bcu: goto label_3540bc;
        case 0x3540c0u: goto label_3540c0;
        case 0x3540c4u: goto label_3540c4;
        case 0x3540c8u: goto label_3540c8;
        case 0x3540ccu: goto label_3540cc;
        case 0x3540d0u: goto label_3540d0;
        case 0x3540d4u: goto label_3540d4;
        case 0x3540d8u: goto label_3540d8;
        case 0x3540dcu: goto label_3540dc;
        case 0x3540e0u: goto label_3540e0;
        case 0x3540e4u: goto label_3540e4;
        case 0x3540e8u: goto label_3540e8;
        case 0x3540ecu: goto label_3540ec;
        case 0x3540f0u: goto label_3540f0;
        case 0x3540f4u: goto label_3540f4;
        case 0x3540f8u: goto label_3540f8;
        case 0x3540fcu: goto label_3540fc;
        case 0x354100u: goto label_354100;
        case 0x354104u: goto label_354104;
        case 0x354108u: goto label_354108;
        case 0x35410cu: goto label_35410c;
        case 0x354110u: goto label_354110;
        case 0x354114u: goto label_354114;
        case 0x354118u: goto label_354118;
        case 0x35411cu: goto label_35411c;
        case 0x354120u: goto label_354120;
        case 0x354124u: goto label_354124;
        case 0x354128u: goto label_354128;
        case 0x35412cu: goto label_35412c;
        case 0x354130u: goto label_354130;
        case 0x354134u: goto label_354134;
        case 0x354138u: goto label_354138;
        case 0x35413cu: goto label_35413c;
        default: break;
    }

    ctx->pc = 0x353f28u;

label_353f28:
    // 0x353f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x353f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_353f2c:
    // 0x353f2c: 0x3c026b69  lui         $v0, 0x6B69
    ctx->pc = 0x353f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27497 << 16));
label_353f30:
    // 0x353f30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x353f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_353f34:
    // 0x353f34: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x353f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
label_353f38:
    // 0x353f38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x353f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_353f3c:
    // 0x353f3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x353f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_353f40:
    // 0x353f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353f44:
    // 0x353f44: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x353f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_353f48:
    // 0x353f48: 0x1062004c  beq         $v1, $v0, . + 4 + (0x4C << 2)
label_353f4c:
    if (ctx->pc == 0x353F4Cu) {
        ctx->pc = 0x353F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F48u;
        // 0x353f4c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F50u;
        goto label_353f50;
    }
    ctx->pc = 0x353F48u;
    {
        const bool branch_taken_0x353f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F48u;
        // 0x353f4c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f48) {
            ctx->pc = 0x35407Cu;
            goto label_35407c;
        }
    }
    ctx->pc = 0x353F50u;
label_353f50:
    // 0x353f50: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x353f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_353f54:
    // 0x353f54: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_353f58:
    if (ctx->pc == 0x353F58u) {
        ctx->pc = 0x353F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F54u;
        // 0x353f58: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F5Cu;
        goto label_353f5c;
    }
    ctx->pc = 0x353F54u;
    {
        const bool branch_taken_0x353f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F54u;
        // 0x353f58: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f54) {
            ctx->pc = 0x353FA4u;
            goto label_353fa4;
        }
    }
    ctx->pc = 0x353F5Cu;
label_353f5c:
    // 0x353f5c: 0x3c026465  lui         $v0, 0x6465
    ctx->pc = 0x353f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
label_353f60:
    // 0x353f60: 0x34427465  ori         $v0, $v0, 0x7465
    ctx->pc = 0x353f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29797);
label_353f64:
    // 0x353f64: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
label_353f68:
    if (ctx->pc == 0x353F68u) {
        ctx->pc = 0x353F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F64u;
        // 0x353f68: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F6Cu;
        goto label_353f6c;
    }
    ctx->pc = 0x353F64u;
    {
        const bool branch_taken_0x353f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F64u;
        // 0x353f68: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f64) {
            ctx->pc = 0x354060u;
            goto label_354060;
        }
    }
    ctx->pc = 0x353F6Cu;
label_353f6c:
    // 0x353f6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_353f70:
    if (ctx->pc == 0x353F70u) {
        ctx->pc = 0x353F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F6Cu;
        // 0x353f70: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F74u;
        goto label_353f74;
    }
    ctx->pc = 0x353F6Cu;
    {
        const bool branch_taken_0x353f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F6Cu;
        // 0x353f70: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f6c) {
            ctx->pc = 0x353F84u;
            goto label_353f84;
        }
    }
    ctx->pc = 0x353F74u;
label_353f74:
    // 0x353f74: 0x5060001e  beql        $v1, $zero, . + 4 + (0x1E << 2)
label_353f78:
    if (ctx->pc == 0x353F78u) {
        ctx->pc = 0x353F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F74u;
        // 0x353f78: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F7Cu;
        goto label_353f7c;
    }
    ctx->pc = 0x353F74u;
    {
        const bool branch_taken_0x353f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353f74) {
            ctx->pc = 0x353F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353F74u;
            // 0x353f78: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353FF0u;
            goto label_353ff0;
        }
    }
    ctx->pc = 0x353F7Cu;
label_353f7c:
    // 0x353f7c: 0x10000058  b           . + 4 + (0x58 << 2)
label_353f80:
    if (ctx->pc == 0x353F80u) {
        ctx->pc = 0x353F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F7Cu;
        // 0x353f80: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F84u;
        goto label_353f84;
    }
    ctx->pc = 0x353F7Cu;
    {
        const bool branch_taken_0x353f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F7Cu;
        // 0x353f80: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f7c) {
            ctx->pc = 0x3540E0u;
            goto label_3540e0;
        }
    }
    ctx->pc = 0x353F84u;
label_353f84:
    // 0x353f84: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x353f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_353f88:
    // 0x353f88: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
label_353f8c:
    if (ctx->pc == 0x353F8Cu) {
        ctx->pc = 0x353F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F88u;
        // 0x353f8c: 0x3c02686f  lui         $v0, 0x686F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26735 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F90u;
        goto label_353f90;
    }
    ctx->pc = 0x353F88u;
    {
        const bool branch_taken_0x353f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F88u;
        // 0x353f8c: 0x3c02686f  lui         $v0, 0x686F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26735 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f88) {
            ctx->pc = 0x35408Cu;
            goto label_35408c;
        }
    }
    ctx->pc = 0x353F90u;
label_353f90:
    // 0x353f90: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x353f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_353f94:
    // 0x353f94: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
label_353f98:
    if (ctx->pc == 0x353F98u) {
        ctx->pc = 0x353F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F94u;
        // 0x353f98: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F9Cu;
        goto label_353f9c;
    }
    ctx->pc = 0x353F94u;
    {
        const bool branch_taken_0x353f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F94u;
        // 0x353f98: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f94) {
            ctx->pc = 0x35409Cu;
            goto label_35409c;
        }
    }
    ctx->pc = 0x353F9Cu;
label_353f9c:
    // 0x353f9c: 0x10000051  b           . + 4 + (0x51 << 2)
label_353fa0:
    if (ctx->pc == 0x353FA0u) {
        ctx->pc = 0x353FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F9Cu;
        // 0x353fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FA4u;
        goto label_353fa4;
    }
    ctx->pc = 0x353F9Cu;
    {
        const bool branch_taken_0x353f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F9Cu;
        // 0x353fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353f9c) {
            ctx->pc = 0x3540E4u;
            goto label_3540e4;
        }
    }
    ctx->pc = 0x353FA4u;
label_353fa4:
    // 0x353fa4: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x353fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_353fa8:
    // 0x353fa8: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
label_353fac:
    if (ctx->pc == 0x353FACu) {
        ctx->pc = 0x353FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FA8u;
        // 0x353fac: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FB0u;
        goto label_353fb0;
    }
    ctx->pc = 0x353FA8u;
    {
        const bool branch_taken_0x353fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FA8u;
        // 0x353fac: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fa8) {
            ctx->pc = 0x3540A8u;
            goto label_3540a8;
        }
    }
    ctx->pc = 0x353FB0u;
label_353fb0:
    // 0x353fb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_353fb4:
    if (ctx->pc == 0x353FB4u) {
        ctx->pc = 0x353FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FB0u;
        // 0x353fb4: 0x3c027261  lui         $v0, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FB8u;
        goto label_353fb8;
    }
    ctx->pc = 0x353FB0u;
    {
        const bool branch_taken_0x353fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FB0u;
        // 0x353fb4: 0x3c027261  lui         $v0, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fb0) {
            ctx->pc = 0x353FD0u;
            goto label_353fd0;
        }
    }
    ctx->pc = 0x353FB8u;
label_353fb8:
    // 0x353fb8: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x353fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_353fbc:
    // 0x353fbc: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x353fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_353fc0:
    // 0x353fc0: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_353fc4:
    if (ctx->pc == 0x353FC4u) {
        ctx->pc = 0x353FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FC0u;
        // 0x353fc4: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FC8u;
        goto label_353fc8;
    }
    ctx->pc = 0x353FC0u;
    {
        const bool branch_taken_0x353fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FC0u;
        // 0x353fc4: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fc0) {
            ctx->pc = 0x354054u;
            goto label_354054;
        }
    }
    ctx->pc = 0x353FC8u;
label_353fc8:
    // 0x353fc8: 0x10000046  b           . + 4 + (0x46 << 2)
label_353fcc:
    if (ctx->pc == 0x353FCCu) {
        ctx->pc = 0x353FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FC8u;
        // 0x353fcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FD0u;
        goto label_353fd0;
    }
    ctx->pc = 0x353FC8u;
    {
        const bool branch_taken_0x353fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FC8u;
        // 0x353fcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fc8) {
            ctx->pc = 0x3540E4u;
            goto label_3540e4;
        }
    }
    ctx->pc = 0x353FD0u;
label_353fd0:
    // 0x353fd0: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x353fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_353fd4:
    // 0x353fd4: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
label_353fd8:
    if (ctx->pc == 0x353FD8u) {
        ctx->pc = 0x353FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FD4u;
        // 0x353fd8: 0x3c027572  lui         $v0, 0x7572 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30066 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FDCu;
        goto label_353fdc;
    }
    ctx->pc = 0x353FD4u;
    {
        const bool branch_taken_0x353fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FD4u;
        // 0x353fd8: 0x3c027572  lui         $v0, 0x7572 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30066 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fd4) {
            ctx->pc = 0x3540B8u;
            goto label_3540b8;
        }
    }
    ctx->pc = 0x353FDCu;
label_353fdc:
    // 0x353fdc: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x353fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_353fe0:
    // 0x353fe0: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
label_353fe4:
    if (ctx->pc == 0x353FE4u) {
        ctx->pc = 0x353FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FE0u;
        // 0x353fe4: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FE8u;
        goto label_353fe8;
    }
    ctx->pc = 0x353FE0u;
    {
        const bool branch_taken_0x353fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FE0u;
        // 0x353fe4: 0x8e47000c  lw          $a3, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fe0) {
            ctx->pc = 0x354070u;
            goto label_354070;
        }
    }
    ctx->pc = 0x353FE8u;
label_353fe8:
    // 0x353fe8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_353fec:
    if (ctx->pc == 0x353FECu) {
        ctx->pc = 0x353FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FE8u;
        // 0x353fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FF0u;
        goto label_353ff0;
    }
    ctx->pc = 0x353FE8u;
    {
        const bool branch_taken_0x353fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FE8u;
        // 0x353fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353fe8) {
            ctx->pc = 0x3540E4u;
            goto label_3540e4;
        }
    }
    ctx->pc = 0x353FF0u;
label_353ff0:
    // 0x353ff0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x353ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_353ff4:
    // 0x353ff4: 0xc0f7284  jal         func_3DCA10
label_353ff8:
    if (ctx->pc == 0x353FF8u) {
        ctx->pc = 0x353FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353FF4u;
        // 0x353ff8: 0x24a5fd80  addiu       $a1, $a1, -0x280 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353FFCu;
        goto label_353ffc;
    }
    ctx->pc = 0x353FF4u;
    SET_GPR_U32(ctx, 31, 0x353FFCu);
    ctx->pc = 0x353FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353FF4u;
    // 0x353ff8: 0x24a5fd80  addiu       $a1, $a1, -0x280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x353FF4u, 0x353FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353FFCu;
label_353ffc:
    // 0x353ffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354000:
    // 0x354000: 0xc0f73f0  jal         func_3DCFC0
label_354004:
    if (ctx->pc == 0x354004u) {
        ctx->pc = 0x354004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354000u;
        // 0x354004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354008u;
        goto label_354008;
    }
    ctx->pc = 0x354000u;
    SET_GPR_U32(ctx, 31, 0x354008u);
    ctx->pc = 0x354004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354000u;
    // 0x354004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x354000u, 0x354008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354008u;
label_354008:
    // 0x354008: 0xc117a02  jal         func_45E808
label_35400c:
    if (ctx->pc == 0x35400Cu) {
        ctx->pc = 0x35400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354008u;
        // 0x35400c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354010u;
        goto label_354010;
    }
    ctx->pc = 0x354008u;
    SET_GPR_U32(ctx, 31, 0x354010u);
    ctx->pc = 0x35400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354008u;
    // 0x35400c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354008u, 0x354010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354010u;
label_354010:
    // 0x354010: 0xc117170  jal         func_45C5C0
label_354014:
    if (ctx->pc == 0x354014u) {
        ctx->pc = 0x354014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354010u;
        // 0x354014: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354018u;
        goto label_354018;
    }
    ctx->pc = 0x354010u;
    SET_GPR_U32(ctx, 31, 0x354018u);
    ctx->pc = 0x354014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354010u;
    // 0x354014: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354010u, 0x354018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354018u;
label_354018:
    // 0x354018: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35401c:
    // 0x35401c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35401cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354020:
    // 0x354020: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x354020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_354024:
    // 0x354024: 0xc115ce6  jal         func_457398
label_354028:
    if (ctx->pc == 0x354028u) {
        ctx->pc = 0x354028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354024u;
        // 0x354028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35402Cu;
        goto label_35402c;
    }
    ctx->pc = 0x354024u;
    SET_GPR_U32(ctx, 31, 0x35402Cu);
    ctx->pc = 0x354028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354024u;
    // 0x354028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x354024u, 0x35402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35402Cu;
label_35402c:
    // 0x35402c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354030:
    // 0x354030: 0xc0d662a  jal         func_3598A8
label_354034:
    if (ctx->pc == 0x354034u) {
        ctx->pc = 0x354034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354030u;
        // 0x354034: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354038u;
        goto label_354038;
    }
    ctx->pc = 0x354030u;
    SET_GPR_U32(ctx, 31, 0x354038u);
    ctx->pc = 0x354034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354030u;
    // 0x354034: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x354030u, 0x354038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354038u;
label_354038:
    // 0x354038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x354038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35403c:
    // 0x35403c: 0xc117a4c  jal         func_45E930
label_354040:
    if (ctx->pc == 0x354040u) {
        ctx->pc = 0x354040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35403Cu;
        // 0x354040: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354044u;
        goto label_354044;
    }
    ctx->pc = 0x35403Cu;
    SET_GPR_U32(ctx, 31, 0x354044u);
    ctx->pc = 0x354040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35403Cu;
    // 0x354040: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35403Cu, 0x354044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354044u;
label_354044:
    // 0x354044: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x354044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_354048:
    // 0x354048: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x354048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35404c:
    // 0x35404c: 0x1000001d  b           . + 4 + (0x1D << 2)
label_354050:
    if (ctx->pc == 0x354050u) {
        ctx->pc = 0x354050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35404Cu;
        // 0x354050: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354054u;
        goto label_354054;
    }
    ctx->pc = 0x35404Cu;
    {
        const bool branch_taken_0x35404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35404Cu;
        // 0x354050: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35404c) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x354054u;
label_354054:
    // 0x354054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354058:
    // 0x354058: 0x1000001a  b           . + 4 + (0x1A << 2)
label_35405c:
    if (ctx->pc == 0x35405Cu) {
        ctx->pc = 0x35405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354058u;
        // 0x35405c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354060u;
        goto label_354060;
    }
    ctx->pc = 0x354058u;
    {
        const bool branch_taken_0x354058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354058u;
        // 0x35405c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354058) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x354060u;
label_354060:
    // 0x354060: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x354060u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_354064:
    // 0x354064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354068:
    // 0x354068: 0x10000016  b           . + 4 + (0x16 << 2)
label_35406c:
    if (ctx->pc == 0x35406Cu) {
        ctx->pc = 0x35406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354068u;
        // 0x35406c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354070u;
        goto label_354070;
    }
    ctx->pc = 0x354068u;
    {
        const bool branch_taken_0x354068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354068u;
        // 0x35406c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354068) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x354070u;
label_354070:
    // 0x354070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354074:
    // 0x354074: 0x10000013  b           . + 4 + (0x13 << 2)
label_354078:
    if (ctx->pc == 0x354078u) {
        ctx->pc = 0x354078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354074u;
        // 0x354078: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35407Cu;
        goto label_35407c;
    }
    ctx->pc = 0x354074u;
    {
        const bool branch_taken_0x354074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354074u;
        // 0x354078: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354074) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x35407Cu;
label_35407c:
    // 0x35407c: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x35407cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_354080:
    // 0x354080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354084:
    // 0x354084: 0x1000000f  b           . + 4 + (0xF << 2)
label_354088:
    if (ctx->pc == 0x354088u) {
        ctx->pc = 0x354088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354084u;
        // 0x354088: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35408Cu;
        goto label_35408c;
    }
    ctx->pc = 0x354084u;
    {
        const bool branch_taken_0x354084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354084u;
        // 0x354088: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354084) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x35408Cu;
label_35408c:
    // 0x35408c: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x35408cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_354090:
    // 0x354090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354094:
    // 0x354094: 0x1000000b  b           . + 4 + (0xB << 2)
label_354098:
    if (ctx->pc == 0x354098u) {
        ctx->pc = 0x354098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354094u;
        // 0x354098: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35409Cu;
        goto label_35409c;
    }
    ctx->pc = 0x354094u;
    {
        const bool branch_taken_0x354094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354094u;
        // 0x354098: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354094) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x35409Cu;
label_35409c:
    // 0x35409c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35409cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3540a0:
    // 0x3540a0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3540a4:
    if (ctx->pc == 0x3540A4u) {
        ctx->pc = 0x3540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540A0u;
        // 0x3540a4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540A8u;
        goto label_3540a8;
    }
    ctx->pc = 0x3540A0u;
    {
        const bool branch_taken_0x3540a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540A0u;
        // 0x3540a4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3540a0) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x3540A8u;
label_3540a8:
    // 0x3540a8: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x3540a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3540ac:
    // 0x3540ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3540acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3540b0:
    // 0x3540b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3540b4:
    if (ctx->pc == 0x3540B4u) {
        ctx->pc = 0x3540B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540B0u;
        // 0x3540b4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540B8u;
        goto label_3540b8;
    }
    ctx->pc = 0x3540B0u;
    {
        const bool branch_taken_0x3540b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3540B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540B0u;
        // 0x3540b4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3540b0) {
            ctx->pc = 0x3540C4u;
            goto label_3540c4;
        }
    }
    ctx->pc = 0x3540B8u;
label_3540b8:
    // 0x3540b8: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x3540b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3540bc:
    // 0x3540bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3540bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3540c0:
    // 0x3540c0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3540c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3540c4:
    // 0x3540c4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3540c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3540c8:
    // 0x3540c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3540c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3540cc:
    // 0x3540cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3540ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3540d0:
    // 0x3540d0: 0x60f809  jalr        $v1
label_3540d4:
    if (ctx->pc == 0x3540D4u) {
        ctx->pc = 0x3540D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540D0u;
        // 0x3540d4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540D8u;
        goto label_3540d8;
    }
    ctx->pc = 0x3540D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3540D8u);
        ctx->pc = 0x3540D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540D0u;
        // 0x3540d4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3540D0u, 0x3540D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3540D8u;
label_3540d8:
    // 0x3540d8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3540dc:
    if (ctx->pc == 0x3540DCu) {
        ctx->pc = 0x3540DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540D8u;
        // 0x3540dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540E0u;
        goto label_3540e0;
    }
    ctx->pc = 0x3540D8u;
    {
        const bool branch_taken_0x3540d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3540DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540D8u;
        // 0x3540dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3540d8) {
            ctx->pc = 0x354100u;
            goto label_354100;
        }
    }
    ctx->pc = 0x3540E0u;
label_3540e0:
    // 0x3540e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3540e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3540e4:
    // 0x3540e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3540e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3540e8:
    // 0x3540e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3540e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3540ec:
    // 0x3540ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3540ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3540f0:
    // 0x3540f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3540f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3540f4:
    // 0x3540f4: 0x60f809  jalr        $v1
label_3540f8:
    if (ctx->pc == 0x3540F8u) {
        ctx->pc = 0x3540F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540F4u;
        // 0x3540f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3540FCu;
        goto label_3540fc;
    }
    ctx->pc = 0x3540F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3540FCu);
        ctx->pc = 0x3540F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3540F4u;
        // 0x3540f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3540F4u, 0x3540FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3540FCu;
label_3540fc:
    // 0x3540fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3540fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_354100:
    // 0x354100: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x354100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354104:
    // 0x354104: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x354104u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_354108:
    // 0x354108: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x354108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35410c:
    // 0x35410c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35410cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354110:
    // 0x354110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354114:
    // 0x354114: 0x3e00008  jr          $ra
label_354118:
    if (ctx->pc == 0x354118u) {
        ctx->pc = 0x354118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354114u;
        // 0x354118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35411Cu;
        goto label_35411c;
    }
    ctx->pc = 0x354114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354114u;
        // 0x354118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35411Cu;
label_35411c:
    // 0x35411c: 0x0  nop
    ctx->pc = 0x35411cu;
    // NOP
label_354120:
    // 0x354120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354124:
    // 0x354124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354128:
    // 0x354128: 0xc0d4fca  jal         func_353F28
label_35412c:
    if (ctx->pc == 0x35412Cu) {
        ctx->pc = 0x35412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354128u;
        // 0x35412c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354130u;
        goto label_354130;
    }
    ctx->pc = 0x354128u;
    SET_GPR_U32(ctx, 31, 0x354130u);
    ctx->pc = 0x35412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354128u;
    // 0x35412c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353F28u;
    goto label_353f28;
    ctx->pc = 0x354130u;
label_354130:
    // 0x354130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354134:
    // 0x354134: 0x3e00008  jr          $ra
label_354138:
    if (ctx->pc == 0x354138u) {
        ctx->pc = 0x354138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354134u;
        // 0x354138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35413Cu;
        goto label_35413c;
    }
    ctx->pc = 0x354134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354134u;
        // 0x354138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35413Cu;
label_35413c:
    // 0x35413c: 0x0  nop
    ctx->pc = 0x35413cu;
    // NOP
}
