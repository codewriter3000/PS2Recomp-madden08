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

// Function: FUN_00705fa0
// Address: 0x705fa0 - 0x706330
void FUN_00705fa0_0x705fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00705fa0_0x705fa0");
#endif

    switch (ctx->pc) {
        case 0x706078u: goto label_706078;
        case 0x706084u: goto label_706084;
        case 0x706094u: goto label_706094;
        case 0x7060acu: goto label_7060ac;
        case 0x7060bcu: goto label_7060bc;
        case 0x7060c8u: goto label_7060c8;
        case 0x7060d8u: goto label_7060d8;
        case 0x706100u: goto label_706100;
        case 0x706110u: goto label_706110;
        case 0x706118u: goto label_706118;
        case 0x70612cu: goto label_70612c;
        case 0x70613cu: goto label_70613c;
        case 0x70618cu: goto label_70618c;
        case 0x70619cu: goto label_70619c;
        case 0x7061b8u: goto label_7061b8;
        case 0x7061c8u: goto label_7061c8;
        case 0x7061e0u: goto label_7061e0;
        case 0x7061f0u: goto label_7061f0;
        case 0x7061fcu: goto label_7061fc;
        case 0x706214u: goto label_706214;
        case 0x706224u: goto label_706224;
        case 0x706230u: goto label_706230;
        case 0x706240u: goto label_706240;
        case 0x706264u: goto label_706264;
        case 0x706274u: goto label_706274;
        case 0x70627cu: goto label_70627c;
        case 0x706290u: goto label_706290;
        case 0x7062a0u: goto label_7062a0;
        case 0x7062e4u: goto label_7062e4;
        case 0x706300u: goto label_706300;
        case 0x706310u: goto label_706310;
        default: break;
    }

    ctx->pc = 0x705fa0u;

    // 0x705fa0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x705fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x705fa4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x705fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x705fa8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x705fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x705fac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x705facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x705fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x705fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705fb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x705fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x705fb8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x705fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705fbc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x705fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x705fc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x705fc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705fc4: 0x12020082  beq         $s0, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x705FC4u;
    {
        const bool branch_taken_0x705fc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FC4u;
        // 0x705fc8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705fc4) {
            ctx->pc = 0x7061D0u;
            goto label_7061d0;
        }
    }
    ctx->pc = 0x705FCCu;
    // 0x705fcc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x705fccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x705fd0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x705FD0u;
    {
        const bool branch_taken_0x705fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FD0u;
        // 0x705fd4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705fd0) {
            ctx->pc = 0x706018u;
            goto label_706018;
        }
    }
    ctx->pc = 0x705FD8u;
    // 0x705fd8: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x705FD8u;
    {
        const bool branch_taken_0x705fd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FD8u;
        // 0x705fdc: 0x2a020005  slti        $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x705fd8) {
            ctx->pc = 0x706070u;
            goto label_706070;
        }
    }
    ctx->pc = 0x705FE0u;
    // 0x705fe0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x705FE0u;
    {
        const bool branch_taken_0x705fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FE0u;
        // 0x705fe4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705fe0) {
            ctx->pc = 0x706000u;
            goto label_706000;
        }
    }
    ctx->pc = 0x705FE8u;
    // 0x705fe8: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x705FE8u;
    {
        const bool branch_taken_0x705fe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x705FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FE8u;
        // 0x705fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705fe8) {
            ctx->pc = 0x706060u;
            goto label_706060;
        }
    }
    ctx->pc = 0x705FF0u;
    // 0x705ff0: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x705FF0u;
    {
        const bool branch_taken_0x705ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FF0u;
        // 0x705ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705ff0) {
            ctx->pc = 0x706068u;
            goto label_706068;
        }
    }
    ctx->pc = 0x705FF8u;
    // 0x705ff8: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x705FF8u;
    {
        const bool branch_taken_0x705ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705FF8u;
        // 0x705ffc: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705ff8) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706000u;
label_706000:
    // 0x706000: 0x12020037  beq         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x706000u;
    {
        const bool branch_taken_0x706000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x706004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706000u;
        // 0x706004: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706000) {
            ctx->pc = 0x7060E0u;
            goto label_7060e0;
        }
    }
    ctx->pc = 0x706008u;
    // 0x706008: 0x1202004a  beq         $s0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x706008u;
    {
        const bool branch_taken_0x706008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x706008) {
            ctx->pc = 0x706134u;
            goto label_706134;
        }
    }
    ctx->pc = 0x706010u;
    // 0x706010: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x706010u;
    {
        const bool branch_taken_0x706010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706010u;
        // 0x706014: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706010) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706018u;
label_706018:
    // 0x706018: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x706018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x70601c: 0x1202009e  beq         $s0, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x70601Cu;
    {
        const bool branch_taken_0x70601c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x706020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70601Cu;
        // 0x706020: 0x2a02000c  slti        $v0, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70601c) {
            ctx->pc = 0x706298u;
            goto label_706298;
        }
    }
    ctx->pc = 0x706024u;
    // 0x706024: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x706024u;
    {
        const bool branch_taken_0x706024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706024u;
        // 0x706028: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706024) {
            ctx->pc = 0x706044u;
            goto label_706044;
        }
    }
    ctx->pc = 0x70602Cu;
    // 0x70602c: 0x1202006e  beq         $s0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x70602Cu;
    {
        const bool branch_taken_0x70602c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x706030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70602Cu;
        // 0x706030: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70602c) {
            ctx->pc = 0x7061E8u;
            goto label_7061e8;
        }
    }
    ctx->pc = 0x706034u;
    // 0x706034: 0x52020084  beql        $s0, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x706034u;
    {
        const bool branch_taken_0x706034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x706034) {
            ctx->pc = 0x706038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x706034u;
            // 0x706038: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x706248u;
            goto label_706248;
        }
    }
    ctx->pc = 0x70603Cu;
    // 0x70603c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x70603Cu;
    {
        const bool branch_taken_0x70603c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70603Cu;
        // 0x706040: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70603c) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706044u;
label_706044:
    // 0x706044: 0x2402100b  addiu       $v0, $zero, 0x100B
    ctx->pc = 0x706044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4107));
    // 0x706048: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x706048u;
    {
        const bool branch_taken_0x706048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x70604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706048u;
        // 0x70604c: 0x2402100c  addiu       $v0, $zero, 0x100C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706048) {
            ctx->pc = 0x7060B4u;
            goto label_7060b4;
        }
    }
    ctx->pc = 0x706050u;
    // 0x706050: 0x12020072  beq         $s0, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x706050u;
    {
        const bool branch_taken_0x706050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x706050) {
            ctx->pc = 0x70621Cu;
            goto label_70621c;
        }
    }
    ctx->pc = 0x706058u;
    // 0x706058: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x706058u;
    {
        const bool branch_taken_0x706058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706058u;
        // 0x70605c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706058) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706060u;
label_706060:
    // 0x706060: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x706060u;
    {
        const bool branch_taken_0x706060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706060u;
        // 0x706064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706060) {
            ctx->pc = 0x7061D8u;
            goto label_7061d8;
        }
    }
    ctx->pc = 0x706068u;
label_706068:
    // 0x706068: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x706068u;
    {
        const bool branch_taken_0x706068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706068u;
        // 0x70606c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706068) {
            ctx->pc = 0x7061D8u;
            goto label_7061d8;
        }
    }
    ctx->pc = 0x706070u;
label_706070:
    // 0x706070: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x706070u;
    SET_GPR_U32(ctx, 31, 0x706078u);
    ctx->pc = 0x706074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706070u;
    // 0x706074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x706070u, 0x706078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706078u;
label_706078:
    // 0x706078: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x706078u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x70607c: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x70607Cu;
    SET_GPR_U32(ctx, 31, 0x706084u);
    ctx->pc = 0x706080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70607Cu;
    // 0x706080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x70607Cu, 0x706084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706084u;
label_706084:
    // 0x706084: 0x50400098  beql        $v0, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x706084u;
    {
        const bool branch_taken_0x706084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x706084) {
            ctx->pc = 0x706088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x706084u;
            // 0x706088: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x70608Cu;
    // 0x70608c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70608Cu;
    SET_GPR_U32(ctx, 31, 0x706094u);
    ctx->pc = 0x706090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70608Cu;
    // 0x706090: 0x2410100b  addiu       $s0, $zero, 0x100B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70608Cu, 0x706094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706094u;
label_706094:
    // 0x706094: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x706094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x706098: 0xac222b24  sw          $v0, 0x2B24($at)
    ctx->pc = 0x706098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B24u, _value); } while (0);
    // 0x70609c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70609cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7060a0: 0x24842b24  addiu       $a0, $a0, 0x2B24
    ctx->pc = 0x7060a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11044));
    // 0x7060a4: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x7060A4u;
    SET_GPR_U32(ctx, 31, 0x7060ACu);
    ctx->pc = 0x7060A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7060A4u;
    // 0x7060a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x7060A4u, 0x7060ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7060ACu;
label_7060ac:
    // 0x7060ac: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x7060ACu;
    {
        const bool branch_taken_0x7060ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7060B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7060ACu;
        // 0x7060b0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7060ac) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x7060B4u;
label_7060b4:
    // 0x7060b4: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x7060B4u;
    SET_GPR_U32(ctx, 31, 0x7060BCu);
    ctx->pc = 0x7060B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7060B4u;
    // 0x7060b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x7060B4u, 0x7060BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7060BCu;
label_7060bc:
    // 0x7060bc: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x7060bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7060c0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7060C0u;
    SET_GPR_U32(ctx, 31, 0x7060C8u);
    ctx->pc = 0x7060C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7060C0u;
    // 0x7060c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7060C0u, 0x7060C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7060C8u;
label_7060c8:
    // 0x7060c8: 0x50400087  beql        $v0, $zero, . + 4 + (0x87 << 2)
    ctx->pc = 0x7060C8u;
    {
        const bool branch_taken_0x7060c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7060c8) {
            ctx->pc = 0x7060CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7060C8u;
            // 0x7060cc: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x7060D0u;
    // 0x7060d0: 0xc1c16b4  jal         func_705AD0
    ctx->pc = 0x7060D0u;
    SET_GPR_U32(ctx, 31, 0x7060D8u);
    ctx->pc = 0x7060D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7060D0u;
    // 0x7060d4: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705AD0u, 0x7060D0u, 0x7060D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7060D8u;
label_7060d8:
    // 0x7060d8: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x7060D8u;
    {
        const bool branch_taken_0x7060d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7060DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7060D8u;
        // 0x7060dc: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7060d8) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x7060E0u;
label_7060e0:
    // 0x7060e0: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x7060e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7060e4: 0x8f82c8d8  lw          $v0, -0x3728($gp)
    ctx->pc = 0x7060e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
    // 0x7060e8: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x7060e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x7060ec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7060ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7060f0: 0x5440007d  bnel        $v0, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x7060F0u;
    {
        const bool branch_taken_0x7060f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7060f0) {
            ctx->pc = 0x7060F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7060F0u;
            // 0x7060f4: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x7060F8u;
    // 0x7060f8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7060F8u;
    SET_GPR_U32(ctx, 31, 0x706100u);
    ctx->pc = 0x7060FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7060F8u;
    // 0x7060fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7060F8u, 0x706100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706100u;
label_706100:
    // 0x706100: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x706100u;
    {
        const bool branch_taken_0x706100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706100u;
        // 0x706104: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706100) {
            ctx->pc = 0x70611Cu;
            goto label_70611c;
        }
    }
    ctx->pc = 0x706108u;
    // 0x706108: 0xc1c15e6  jal         func_705798
    ctx->pc = 0x706108u;
    SET_GPR_U32(ctx, 31, 0x706110u);
    ctx->pc = 0x70610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706108u;
    // 0x70610c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705798u, 0x706108u, 0x706110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706110u;
label_706110:
    // 0x706110: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x706110u;
    SET_GPR_U32(ctx, 31, 0x706118u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x706110u, 0x706118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706118u;
label_706118:
    // 0x706118: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x706118u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_70611c:
    // 0x70611c: 0x50400072  beql        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x70611Cu;
    {
        const bool branch_taken_0x70611c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70611c) {
            ctx->pc = 0x706120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70611Cu;
            // 0x706120: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706124u;
    // 0x706124: 0xc1c15e6  jal         func_705798
    ctx->pc = 0x706124u;
    SET_GPR_U32(ctx, 31, 0x70612Cu);
    ctx->pc = 0x706128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706124u;
    // 0x706128: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705798u, 0x706124u, 0x70612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70612Cu;
label_70612c:
    // 0x70612c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x70612Cu;
    {
        const bool branch_taken_0x70612c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70612Cu;
        // 0x706130: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70612c) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706134u;
label_706134:
    // 0x706134: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x706134u;
    SET_GPR_U32(ctx, 31, 0x70613Cu);
    ctx->pc = 0x706138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706134u;
    // 0x706138: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x706134u, 0x70613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70613Cu;
label_70613c:
    // 0x70613c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x70613cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x706140: 0x10600074  beqz        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x706140u;
    {
        const bool branch_taken_0x706140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x706144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706140u;
        // 0x706144: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706140) {
            ctx->pc = 0x706314u;
            goto label_706314;
        }
    }
    ctx->pc = 0x706148u;
    // 0x706148: 0x8f82c8d8  lw          $v0, -0x3728($gp)
    ctx->pc = 0x706148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
    // 0x70614c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70614Cu;
    {
        const bool branch_taken_0x70614c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x706150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70614Cu;
        // 0x706150: 0x8f86c8d8  lw          $a2, -0x3728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70614c) {
            ctx->pc = 0x706174u;
            goto label_706174;
        }
    }
    ctx->pc = 0x706154u;
    // 0x706154: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x706154u;
    {
        const bool branch_taken_0x706154 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x706158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706154u;
        // 0x706158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706154) {
            ctx->pc = 0x706178u;
            goto label_706178;
        }
    }
    ctx->pc = 0x70615Cu;
    // 0x70615c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x70615cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x706160: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x706160u;
    {
        const bool branch_taken_0x706160 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x706164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706160u;
        // 0x706164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706160) {
            ctx->pc = 0x706178u;
            goto label_706178;
        }
    }
    ctx->pc = 0x706168u;
    // 0x706168: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x706168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x70616c: 0xaf82c8d8  sw          $v0, -0x3728($gp)
    ctx->pc = 0x70616cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 2));
    // 0x706170: 0x8f86c8d8  lw          $a2, -0x3728($gp)
    ctx->pc = 0x706170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
label_706174:
    // 0x706174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x706174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_706178:
    // 0x706178: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x706178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x70617c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x70617cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x706180: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x706180u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x706184: 0xc19b590  jal         func_66D640
    ctx->pc = 0x706184u;
    SET_GPR_U32(ctx, 31, 0x70618Cu);
    ctx->pc = 0x706188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706184u;
    // 0x706188: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D640u, 0x706184u, 0x70618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70618Cu;
label_70618c:
    // 0x70618c: 0xaf82c8d8  sw          $v0, -0x3728($gp)
    ctx->pc = 0x70618cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 2));
    // 0x706190: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x706190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x706194: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x706194u;
    SET_GPR_U32(ctx, 31, 0x70619Cu);
    ctx->pc = 0x706198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706194u;
    // 0x706198: 0x27a50034  addiu       $a1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x706194u, 0x70619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70619Cu;
label_70619c:
    // 0x70619c: 0x8f82c8d8  lw          $v0, -0x3728($gp)
    ctx->pc = 0x70619cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
    // 0x7061a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7061A0u;
    {
        const bool branch_taken_0x7061a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7061A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7061A0u;
        // 0x7061a4: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7061a0) {
            ctx->pc = 0x7061C0u;
            goto label_7061c0;
        }
    }
    ctx->pc = 0x7061A8u;
    // 0x7061a8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7061a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7061ac: 0x8c468490  lw          $a2, -0x7B70($v0)
    ctx->pc = 0x7061acu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938490u));
    // 0x7061b0: 0xc1c2092  jal         func_708248
    ctx->pc = 0x7061B0u;
    SET_GPR_U32(ctx, 31, 0x7061B8u);
    ctx->pc = 0x7061B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7061B0u;
    // 0x7061b4: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708248u, 0x7061B0u, 0x7061B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7061B8u;
label_7061b8:
    // 0x7061b8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x7061B8u;
    {
        const bool branch_taken_0x7061b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7061BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7061B8u;
        // 0x7061bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7061b8) {
            ctx->pc = 0x7062E4u;
            goto label_7062e4;
        }
    }
    ctx->pc = 0x7061C0u;
label_7061c0:
    // 0x7061c0: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x7061C0u;
    SET_GPR_U32(ctx, 31, 0x7061C8u);
    ctx->pc = 0x7061C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7061C0u;
    // 0x7061c4: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x7061C0u, 0x7061C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7061C8u;
label_7061c8:
    // 0x7061c8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x7061C8u;
    {
        const bool branch_taken_0x7061c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7061CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7061C8u;
        // 0x7061cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7061c8) {
            ctx->pc = 0x7062E4u;
            goto label_7062e4;
        }
    }
    ctx->pc = 0x7061D0u;
label_7061d0:
    // 0x7061d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7061d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7061d4: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x7061d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7061d8:
    // 0x7061d8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x7061D8u;
    SET_GPR_U32(ctx, 31, 0x7061E0u);
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x7061D8u, 0x7061E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7061E0u;
label_7061e0:
    // 0x7061e0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x7061E0u;
    {
        const bool branch_taken_0x7061e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7061E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7061E0u;
        // 0x7061e4: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7061e0) {
            ctx->pc = 0x7062E4u;
            goto label_7062e4;
        }
    }
    ctx->pc = 0x7061E8u;
label_7061e8:
    // 0x7061e8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x7061E8u;
    SET_GPR_U32(ctx, 31, 0x7061F0u);
    ctx->pc = 0x7061ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7061E8u;
    // 0x7061ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x7061E8u, 0x7061F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7061F0u;
label_7061f0:
    // 0x7061f0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x7061f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7061f4: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7061F4u;
    SET_GPR_U32(ctx, 31, 0x7061FCu);
    ctx->pc = 0x7061F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7061F4u;
    // 0x7061f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7061F4u, 0x7061FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7061FCu;
label_7061fc:
    // 0x7061fc: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x7061FCu;
    {
        const bool branch_taken_0x7061fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7061fc) {
            ctx->pc = 0x706200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7061FCu;
            // 0x706200: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706204u;
    // 0x706204: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x706204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x706208: 0x24842b24  addiu       $a0, $a0, 0x2B24
    ctx->pc = 0x706208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11044));
    // 0x70620c: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x70620Cu;
    SET_GPR_U32(ctx, 31, 0x706214u);
    ctx->pc = 0x706210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70620Cu;
    // 0x706210: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x70620Cu, 0x706214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706214u;
label_706214:
    // 0x706214: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x706214u;
    {
        const bool branch_taken_0x706214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706214u;
        // 0x706218: 0x2410100c  addiu       $s0, $zero, 0x100C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706214) {
            ctx->pc = 0x7062E4u;
            goto label_7062e4;
        }
    }
    ctx->pc = 0x70621Cu;
label_70621c:
    // 0x70621c: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x70621Cu;
    SET_GPR_U32(ctx, 31, 0x706224u);
    ctx->pc = 0x706220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70621Cu;
    // 0x706220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x70621Cu, 0x706224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706224u;
label_706224:
    // 0x706224: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x706224u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x706228: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x706228u;
    SET_GPR_U32(ctx, 31, 0x706230u);
    ctx->pc = 0x70622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706228u;
    // 0x70622c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x706228u, 0x706230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706230u;
label_706230:
    // 0x706230: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x706230u;
    {
        const bool branch_taken_0x706230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706230u;
        // 0x706234: 0x8f8453b4  lw          $a0, 0x53B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706230) {
            ctx->pc = 0x7062E4u;
            goto label_7062e4;
        }
    }
    ctx->pc = 0x706238u;
    // 0x706238: 0xc1c16ec  jal         func_705BB0
    ctx->pc = 0x706238u;
    SET_GPR_U32(ctx, 31, 0x706240u);
    ctx->pc = 0x70623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706238u;
    // 0x70623c: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705BB0u, 0x706238u, 0x706240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706240u;
label_706240:
    // 0x706240: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x706240u;
    {
        const bool branch_taken_0x706240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706240u;
        // 0x706244: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706240) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706248u;
label_706248:
    // 0x706248: 0x8f82c8d8  lw          $v0, -0x3728($gp)
    ctx->pc = 0x706248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
    // 0x70624c: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x70624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x706250: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x706250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x706254: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x706254u;
    {
        const bool branch_taken_0x706254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x706254) {
            ctx->pc = 0x706258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x706254u;
            // 0x706258: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x70625Cu;
    // 0x70625c: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x70625Cu;
    SET_GPR_U32(ctx, 31, 0x706264u);
    ctx->pc = 0x706260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70625Cu;
    // 0x706260: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x70625Cu, 0x706264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706264u;
label_706264:
    // 0x706264: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x706264u;
    {
        const bool branch_taken_0x706264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706264u;
        // 0x706268: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706264) {
            ctx->pc = 0x706280u;
            goto label_706280;
        }
    }
    ctx->pc = 0x70626Cu;
    // 0x70626c: 0xc1c15e6  jal         func_705798
    ctx->pc = 0x70626Cu;
    SET_GPR_U32(ctx, 31, 0x706274u);
    ctx->pc = 0x706270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70626Cu;
    // 0x706270: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705798u, 0x70626Cu, 0x706274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706274u;
label_706274:
    // 0x706274: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x706274u;
    SET_GPR_U32(ctx, 31, 0x70627Cu);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x706274u, 0x70627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70627Cu;
label_70627c:
    // 0x70627c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x70627cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_706280:
    // 0x706280: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x706280u;
    {
        const bool branch_taken_0x706280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x706280) {
            ctx->pc = 0x706284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x706280u;
            // 0x706284: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706288u;
    // 0x706288: 0xc1c15e6  jal         func_705798
    ctx->pc = 0x706288u;
    SET_GPR_U32(ctx, 31, 0x706290u);
    ctx->pc = 0x70628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706288u;
    // 0x70628c: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705798u, 0x706288u, 0x706290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706290u;
label_706290:
    // 0x706290: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x706290u;
    {
        const bool branch_taken_0x706290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706290u;
        // 0x706294: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706290) {
            ctx->pc = 0x7062E8u;
            goto label_7062e8;
        }
    }
    ctx->pc = 0x706298u;
label_706298:
    // 0x706298: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x706298u;
    SET_GPR_U32(ctx, 31, 0x7062A0u);
    ctx->pc = 0x70629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706298u;
    // 0x70629c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x706298u, 0x7062A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7062A0u;
label_7062a0:
    // 0x7062a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7062a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7062a4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7062A4u;
    {
        const bool branch_taken_0x7062a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7062A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7062A4u;
        // 0x7062a8: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7062a4) {
            ctx->pc = 0x706314u;
            goto label_706314;
        }
    }
    ctx->pc = 0x7062ACu;
    // 0x7062ac: 0x8f82c8d8  lw          $v0, -0x3728($gp)
    ctx->pc = 0x7062acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
    // 0x7062b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7062B0u;
    {
        const bool branch_taken_0x7062b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7062B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7062B0u;
        // 0x7062b4: 0x8f84c8d8  lw          $a0, -0x3728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7062b0) {
            ctx->pc = 0x7062D8u;
            goto label_7062d8;
        }
    }
    ctx->pc = 0x7062B8u;
    // 0x7062b8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7062B8u;
    {
        const bool branch_taken_0x7062b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7062BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7062B8u;
        // 0x7062bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7062b8) {
            ctx->pc = 0x7062DCu;
            goto label_7062dc;
        }
    }
    ctx->pc = 0x7062C0u;
    // 0x7062c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7062c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7062c4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7062C4u;
    {
        const bool branch_taken_0x7062c4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7062c4) {
            ctx->pc = 0x7062DCu;
            goto label_7062dc;
        }
    }
    ctx->pc = 0x7062CCu;
    // 0x7062cc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7062ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7062d0: 0xaf82c8d8  sw          $v0, -0x3728($gp)
    ctx->pc = 0x7062d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 2));
    // 0x7062d4: 0x8f84c8d8  lw          $a0, -0x3728($gp)
    ctx->pc = 0x7062d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953176)));
label_7062d8:
    // 0x7062d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7062d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7062dc:
    // 0x7062dc: 0xc1c1730  jal         func_705CC0
    ctx->pc = 0x7062DCu;
    SET_GPR_U32(ctx, 31, 0x7062E4u);
    ctx->pc = 0x7062E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7062DCu;
    // 0x7062e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705CC0u, 0x7062DCu, 0x7062E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7062E4u;
label_7062e4:
    // 0x7062e4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7062e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_7062e8:
    // 0x7062e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7062E8u;
    {
        const bool branch_taken_0x7062e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7062ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7062E8u;
        // 0x7062ec: 0x9382c8dc  lbu         $v0, -0x3724($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7062e8) {
            ctx->pc = 0x706314u;
            goto label_706314;
        }
    }
    ctx->pc = 0x7062F0u;
    // 0x7062f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7062F0u;
    {
        const bool branch_taken_0x7062f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7062F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7062F0u;
        // 0x7062f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7062f0) {
            ctx->pc = 0x706318u;
            goto label_706318;
        }
    }
    ctx->pc = 0x7062F8u;
    // 0x7062f8: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x7062F8u;
    SET_GPR_U32(ctx, 31, 0x706300u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x7062F8u, 0x706300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706300u;
label_706300:
    // 0x706300: 0x3c050071  lui         $a1, 0x71
    ctx->pc = 0x706300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)113 << 16));
    // 0x706304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x706304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706308: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x706308u;
    SET_GPR_U32(ctx, 31, 0x706310u);
    ctx->pc = 0x70630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706308u;
    // 0x70630c: 0x24a597c8  addiu       $a1, $a1, -0x6838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x706308u, 0x706310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706310u;
label_706310:
    // 0x706310: 0xa380c8dc  sb          $zero, -0x3724($gp)
    ctx->pc = 0x706310u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953180), (uint8_t)GPR_U32(ctx, 0));
label_706314:
    // 0x706314: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x706314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_706318:
    // 0x706318: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x706318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70631c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x70631cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x706320: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x706320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x706324: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x706324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x706328: 0x3e00008  jr          $ra
    ctx->pc = 0x706328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706328u;
        // 0x70632c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x706328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x706330u;
}
