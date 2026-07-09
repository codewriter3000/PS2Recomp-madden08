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

// Function: FUN_00772f48
// Address: 0x772f48 - 0x773520
void FUN_00772f48_0x772f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00772f48_0x772f48");
#endif

    switch (ctx->pc) {
        case 0x772ffcu: goto label_772ffc;
        case 0x77300cu: goto label_77300c;
        case 0x773028u: goto label_773028;
        case 0x773044u: goto label_773044;
        case 0x773070u: goto label_773070;
        case 0x773088u: goto label_773088;
        case 0x77309cu: goto label_77309c;
        case 0x7730b0u: goto label_7730b0;
        case 0x7730ccu: goto label_7730cc;
        case 0x7730e4u: goto label_7730e4;
        case 0x773100u: goto label_773100;
        case 0x77311cu: goto label_77311c;
        case 0x773140u: goto label_773140;
        case 0x773150u: goto label_773150;
        case 0x77317cu: goto label_77317c;
        case 0x7731a8u: goto label_7731a8;
        case 0x7731c4u: goto label_7731c4;
        case 0x7731e0u: goto label_7731e0;
        case 0x773200u: goto label_773200;
        case 0x773220u: goto label_773220;
        case 0x773280u: goto label_773280;
        case 0x773298u: goto label_773298;
        case 0x7732b0u: goto label_7732b0;
        case 0x7732c8u: goto label_7732c8;
        case 0x7732e0u: goto label_7732e0;
        case 0x773304u: goto label_773304;
        case 0x773320u: goto label_773320;
        case 0x773338u: goto label_773338;
        case 0x773358u: goto label_773358;
        case 0x77336cu: goto label_77336c;
        case 0x77337cu: goto label_77337c;
        case 0x7733a4u: goto label_7733a4;
        case 0x7733b8u: goto label_7733b8;
        case 0x7733ccu: goto label_7733cc;
        case 0x7733e8u: goto label_7733e8;
        case 0x77342cu: goto label_77342c;
        case 0x773440u: goto label_773440;
        case 0x773454u: goto label_773454;
        case 0x7734b0u: goto label_7734b0;
        case 0x7734ccu: goto label_7734cc;
        case 0x7734e8u: goto label_7734e8;
        case 0x773504u: goto label_773504;
        default: break;
    }

    ctx->pc = 0x772f48u;

    // 0x772f48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x772f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x772f4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x772f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x772f50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x772f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x772f54: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x772f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x772f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x772f5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x772f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x772f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x772f64: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x772f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x772f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x772f6c: 0x92430f79  lbu         $v1, 0xF79($s2)
    ctx->pc = 0x772f6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3961)));
    // 0x772f70: 0x1460013a  bnez        $v1, . + 4 + (0x13A << 2)
    ctx->pc = 0x772F70u;
    {
        const bool branch_taken_0x772f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x772F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772F70u;
        // 0x772f74: 0x92500f7b  lbu         $s0, 0xF7B($s2) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3963)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772f70) {
            ctx->pc = 0x77345Cu;
            goto label_77345c;
        }
    }
    ctx->pc = 0x772F78u;
    // 0x772f78: 0x2ca20028  sltiu       $v0, $a1, 0x28
    ctx->pc = 0x772f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x772f7c: 0x10400161  beqz        $v0, . + 4 + (0x161 << 2)
    ctx->pc = 0x772F7Cu;
    {
        const bool branch_taken_0x772f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x772F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772F7Cu;
        // 0x772f80: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772f7c) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x772F84u;
    // 0x772f84: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x772f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x772f88: 0x2442e2b0  addiu       $v0, $v0, -0x1D50
    ctx->pc = 0x772f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959792));
    // 0x772f8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x772f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x772f90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x772f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x772f94: 0x800008  jr          $a0
    ctx->pc = 0x772F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x772F9Cu: goto label_772f9c;
            case 0x772FA4u: goto label_772fa4;
            case 0x772FACu: goto label_772fac;
            case 0x772FB4u: goto label_772fb4;
            case 0x772FBCu: goto label_772fbc;
            case 0x773030u: goto label_773030;
            case 0x773038u: goto label_773038;
            case 0x77304Cu: goto label_77304c;
            case 0x7730ECu: goto label_7730ec;
            case 0x773108u: goto label_773108;
            case 0x773124u: goto label_773124;
            case 0x773158u: goto label_773158;
            case 0x773184u: goto label_773184;
            case 0x7731B0u: goto label_7731b0;
            case 0x7731CCu: goto label_7731cc;
            case 0x7731E8u: goto label_7731e8;
            case 0x773208u: goto label_773208;
            case 0x773228u: goto label_773228;
            case 0x7732B8u: goto label_7732b8;
            case 0x7732D0u: goto label_7732d0;
            case 0x7732E8u: goto label_7732e8;
            case 0x7732F0u: goto label_7732f0;
            case 0x77330Cu: goto label_77330c;
            case 0x773328u: goto label_773328;
            case 0x773340u: goto label_773340;
            case 0x773374u: goto label_773374;
            case 0x773384u: goto label_773384;
            case 0x77338Cu: goto label_77338c;
            case 0x773394u: goto label_773394;
            case 0x7733ACu: goto label_7733ac;
            case 0x773504u: goto label_773504;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x772F94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x772F9Cu;
label_772f9c:
    // 0x772f9c: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x772F9Cu;
    {
        const bool branch_taken_0x772f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772F9Cu;
        // 0x772fa0: 0xa2530f7b  sb          $s3, 0xF7B($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3963), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772f9c) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x772FA4u;
label_772fa4:
    // 0x772fa4: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x772FA4u;
    {
        const bool branch_taken_0x772fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772FA4u;
        // 0x772fa8: 0xa2530f88  sb          $s3, 0xF88($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3976), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772fa4) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x772FACu;
label_772fac:
    // 0x772fac: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x772FACu;
    {
        const bool branch_taken_0x772fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772FACu;
        // 0x772fb0: 0xa2530f7d  sb          $s3, 0xF7D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3965), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772fac) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x772FB4u;
label_772fb4:
    // 0x772fb4: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x772FB4u;
    {
        const bool branch_taken_0x772fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772FB4u;
        // 0x772fb8: 0xa2530f7c  sb          $s3, 0xF7C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3964), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772fb4) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x772FBCu;
label_772fbc:
    // 0x772fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x772fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772fc0: 0x53980a  movz        $s3, $v0, $s3
    ctx->pc = 0x772fc0u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x772fc4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x772fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x772fc8: 0x2862000f  slti        $v0, $v1, 0xF
    ctx->pc = 0x772fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x772fcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x772FCCu;
    {
        const bool branch_taken_0x772fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x772FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772FCCu;
        // 0x772fd0: 0xa2530f7e  sb          $s3, 0xF7E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3966), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772fcc) {
            ctx->pc = 0x772FECu;
            goto label_772fec;
        }
    }
    ctx->pc = 0x772FD4u;
    // 0x772fd4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x772fd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x772fd8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x772FD8u;
    {
        const bool branch_taken_0x772fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x772fd8) {
            ctx->pc = 0x772FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x772FD8u;
            // 0x772fdc: 0x26650010  addiu       $a1, $s3, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x772FF0u;
            goto label_772ff0;
        }
    }
    ctx->pc = 0x772FE0u;
    // 0x772fe0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772fe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x772FE4u;
    {
        const bool branch_taken_0x772fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772FE4u;
        // 0x772fe8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772fe4) {
            ctx->pc = 0x772FF4u;
            goto label_772ff4;
        }
    }
    ctx->pc = 0x772FECu;
label_772fec:
    // 0x772fec: 0x26650010  addiu       $a1, $s3, 0x10
    ctx->pc = 0x772fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_772ff0:
    // 0x772ff0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_772ff4:
    // 0x772ff4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772FF4u;
    SET_GPR_U32(ctx, 31, 0x772FFCu);
    ctx->pc = 0x772FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772FF4u;
    // 0x772ff8: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772FF4u, 0x772FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772FFCu;
label_772ffc:
    // 0x772ffc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773000: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773004: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773004u;
    SET_GPR_U32(ctx, 31, 0x77300Cu);
    ctx->pc = 0x773008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773004u;
    // 0x773008: 0x24050105  addiu       $a1, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773004u, 0x77300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77300Cu;
label_77300c:
    // 0x77300c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77300cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773010: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773014: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773018: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x77301c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77301cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773020: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773020u;
    SET_GPR_U32(ctx, 31, 0x773028u);
    ctx->pc = 0x773024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773020u;
    // 0x773024: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773020u, 0x773028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773028u;
label_773028:
    // 0x773028: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x773028u;
    {
        const bool branch_taken_0x773028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773028u;
        // 0x77302c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773028) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773030u;
label_773030:
    // 0x773030: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x773030u;
    {
        const bool branch_taken_0x773030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773030u;
        // 0x773034: 0xa2530f7f  sb          $s3, 0xF7F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3967), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773030) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x773038u;
label_773038:
    // 0x773038: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77303c: 0xc1dc318  jal         func_770C60
    ctx->pc = 0x77303Cu;
    SET_GPR_U32(ctx, 31, 0x773044u);
    ctx->pc = 0x773040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77303Cu;
    // 0x773040: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770C60u, 0x77303Cu, 0x773044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773044u;
label_773044:
    // 0x773044: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x773044u;
    {
        const bool branch_taken_0x773044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773044u;
        // 0x773048: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773044) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x77304Cu;
label_77304c:
    // 0x77304c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77304cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x773050: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x773050u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x773054: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x773054u;
    {
        const bool branch_taken_0x773054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x773058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773054u;
        // 0x773058: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773054) {
            ctx->pc = 0x7730B8u;
            goto label_7730b8;
        }
    }
    ctx->pc = 0x77305Cu;
    // 0x77305c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77305cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773060: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773064: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773068: 0xc1dc5cc  jal         func_771730
    ctx->pc = 0x773068u;
    SET_GPR_U32(ctx, 31, 0x773070u);
    ctx->pc = 0x77306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773068u;
    // 0x77306c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771730u, 0x773068u, 0x773070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773070u;
label_773070:
    // 0x773070: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x773070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773078: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x773078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77307c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77307cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773080: 0xc1dc5cc  jal         func_771730
    ctx->pc = 0x773080u;
    SET_GPR_U32(ctx, 31, 0x773088u);
    ctx->pc = 0x773084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773080u;
    // 0x773084: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771730u, 0x773080u, 0x773088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773088u;
label_773088:
    // 0x773088: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77308c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77308cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773090: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773094: 0xc1dc6ec  jal         func_771BB0
    ctx->pc = 0x773094u;
    SET_GPR_U32(ctx, 31, 0x77309Cu);
    ctx->pc = 0x773098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773094u;
    // 0x773098: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771BB0u, 0x773094u, 0x77309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77309Cu;
label_77309c:
    // 0x77309c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7730a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7730a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7730a8: 0xc1dc6ec  jal         func_771BB0
    ctx->pc = 0x7730A8u;
    SET_GPR_U32(ctx, 31, 0x7730B0u);
    ctx->pc = 0x7730ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7730A8u;
    // 0x7730ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771BB0u, 0x7730A8u, 0x7730B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7730B0u;
label_7730b0:
    // 0x7730b0: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x7730B0u;
    {
        const bool branch_taken_0x7730b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7730B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7730B0u;
        // 0x7730b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7730b0) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7730B8u;
label_7730b8:
    // 0x7730b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7730b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7730bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7730c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730c4: 0xc1dc5cc  jal         func_771730
    ctx->pc = 0x7730C4u;
    SET_GPR_U32(ctx, 31, 0x7730CCu);
    ctx->pc = 0x7730C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7730C4u;
    // 0x7730c8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771730u, 0x7730C4u, 0x7730CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7730CCu;
label_7730cc:
    // 0x7730cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7730ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7730d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7730d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7730d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730dc: 0xc1dc5cc  jal         func_771730
    ctx->pc = 0x7730DCu;
    SET_GPR_U32(ctx, 31, 0x7730E4u);
    ctx->pc = 0x7730E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7730DCu;
    // 0x7730e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771730u, 0x7730DCu, 0x7730E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7730E4u;
label_7730e4:
    // 0x7730e4: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x7730E4u;
    {
        const bool branch_taken_0x7730e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7730E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7730E4u;
        // 0x7730e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7730e4) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7730ECu;
label_7730ec:
    // 0x7730ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7730ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7730f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7730f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7730f8: 0xc1dc4aa  jal         func_7712A8
    ctx->pc = 0x7730F8u;
    SET_GPR_U32(ctx, 31, 0x773100u);
    ctx->pc = 0x7730FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7730F8u;
    // 0x7730fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7712A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7712A8u, 0x7730F8u, 0x773100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773100u;
label_773100:
    // 0x773100: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x773100u;
    {
        const bool branch_taken_0x773100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773100u;
        // 0x773104: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773100) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773108u;
label_773108:
    // 0x773108: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77310c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x77310cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773110: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773114: 0xc1dc4aa  jal         func_7712A8
    ctx->pc = 0x773114u;
    SET_GPR_U32(ctx, 31, 0x77311Cu);
    ctx->pc = 0x773118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773114u;
    // 0x773118: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7712A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7712A8u, 0x773114u, 0x77311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77311Cu;
label_77311c:
    // 0x77311c: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x77311Cu;
    {
        const bool branch_taken_0x77311c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77311Cu;
        // 0x773120: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77311c) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773124u;
label_773124:
    // 0x773124: 0x92420f7c  lbu         $v0, 0xF7C($s2)
    ctx->pc = 0x773124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3964)));
    // 0x773128: 0x2442fff7  addiu       $v0, $v0, -0x9
    ctx->pc = 0x773128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
    // 0x77312c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x77312cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x773130: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x773130u;
    {
        const bool branch_taken_0x773130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x773134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773130u;
        // 0x773134: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773130) {
            ctx->pc = 0x773148u;
            goto label_773148;
        }
    }
    ctx->pc = 0x773138u;
    // 0x773138: 0xc1dc57c  jal         func_7715F0
    ctx->pc = 0x773138u;
    SET_GPR_U32(ctx, 31, 0x773140u);
    ctx->pc = 0x77313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773138u;
    // 0x77313c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7715F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7715F0u, 0x773138u, 0x773140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773140u;
label_773140:
    // 0x773140: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x773140u;
    {
        const bool branch_taken_0x773140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773140u;
        // 0x773144: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773140) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773148u;
label_773148:
    // 0x773148: 0xc1dc57c  jal         func_7715F0
    ctx->pc = 0x773148u;
    SET_GPR_U32(ctx, 31, 0x773150u);
    ctx->pc = 0x77314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773148u;
    // 0x77314c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7715F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7715F0u, 0x773148u, 0x773150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773150u;
label_773150:
    // 0x773150: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x773150u;
    {
        const bool branch_taken_0x773150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773150u;
        // 0x773154: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773150) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773158u;
label_773158:
    // 0x773158: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x773158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77315c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x77315cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x773160: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x773160u;
    {
        const bool branch_taken_0x773160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x773164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773160u;
        // 0x773164: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773160) {
            ctx->pc = 0x773170u;
            goto label_773170;
        }
    }
    ctx->pc = 0x773168u;
    // 0x773168: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x773168u;
    {
        const bool branch_taken_0x773168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773168u;
        // 0x77316c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773168) {
            ctx->pc = 0x773350u;
            goto label_773350;
        }
    }
    ctx->pc = 0x773170u;
label_773170:
    // 0x773170: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x773170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773174: 0xc204702  jal         func_811C08
    ctx->pc = 0x773174u;
    SET_GPR_U32(ctx, 31, 0x77317Cu);
    ctx->pc = 0x773178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773174u;
    // 0x773178: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773174u, 0x77317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77317Cu;
label_77317c:
    // 0x77317c: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x77317Cu;
    {
        const bool branch_taken_0x77317c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77317Cu;
        // 0x773180: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77317c) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773184u;
label_773184:
    // 0x773184: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x773184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x773188: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x773188u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x77318c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x77318Cu;
    {
        const bool branch_taken_0x77318c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x773190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77318Cu;
        // 0x773190: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77318c) {
            ctx->pc = 0x77319Cu;
            goto label_77319c;
        }
    }
    ctx->pc = 0x773194u;
    // 0x773194: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x773194u;
    {
        const bool branch_taken_0x773194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773194u;
        // 0x773198: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773194) {
            ctx->pc = 0x773350u;
            goto label_773350;
        }
    }
    ctx->pc = 0x77319Cu;
label_77319c:
    // 0x77319c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x77319cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731a0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7731A0u;
    SET_GPR_U32(ctx, 31, 0x7731A8u);
    ctx->pc = 0x7731A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7731A0u;
    // 0x7731a4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7731A0u, 0x7731A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7731A8u;
label_7731a8:
    // 0x7731a8: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x7731A8u;
    {
        const bool branch_taken_0x7731a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7731ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7731A8u;
        // 0x7731ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7731a8) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7731B0u;
label_7731b0:
    // 0x7731b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7731b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7731b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7731b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731bc: 0xc1dc408  jal         func_771020
    ctx->pc = 0x7731BCu;
    SET_GPR_U32(ctx, 31, 0x7731C4u);
    ctx->pc = 0x7731C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7731BCu;
    // 0x7731c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771020u, 0x7731BCu, 0x7731C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7731C4u;
label_7731c4:
    // 0x7731c4: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x7731C4u;
    {
        const bool branch_taken_0x7731c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7731C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7731C4u;
        // 0x7731c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7731c4) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7731CCu;
label_7731cc:
    // 0x7731cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7731ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7731d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7731d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731d8: 0xc1dc408  jal         func_771020
    ctx->pc = 0x7731D8u;
    SET_GPR_U32(ctx, 31, 0x7731E0u);
    ctx->pc = 0x7731DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7731D8u;
    // 0x7731dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771020u, 0x7731D8u, 0x7731E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7731E0u;
label_7731e0:
    // 0x7731e0: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x7731E0u;
    {
        const bool branch_taken_0x7731e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7731E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7731E0u;
        // 0x7731e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7731e0) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7731E8u;
label_7731e8:
    // 0x7731e8: 0xa2530f86  sb          $s3, 0xF86($s2)
    ctx->pc = 0x7731e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3974), (uint8_t)GPR_U32(ctx, 19));
    // 0x7731ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7731ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7731f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7731f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7731f8: 0xc1dc702  jal         func_771C08
    ctx->pc = 0x7731F8u;
    SET_GPR_U32(ctx, 31, 0x773200u);
    ctx->pc = 0x7731FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7731F8u;
    // 0x7731fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771C08u, 0x7731F8u, 0x773200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773200u;
label_773200:
    // 0x773200: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x773200u;
    {
        const bool branch_taken_0x773200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773200u;
        // 0x773204: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773200) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773208u;
label_773208:
    // 0x773208: 0xa2530f87  sb          $s3, 0xF87($s2)
    ctx->pc = 0x773208u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3975), (uint8_t)GPR_U32(ctx, 19));
    // 0x77320c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77320cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773210: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x773210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773214: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773218: 0xc1dc702  jal         func_771C08
    ctx->pc = 0x773218u;
    SET_GPR_U32(ctx, 31, 0x773220u);
    ctx->pc = 0x77321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773218u;
    // 0x77321c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771C08u, 0x773218u, 0x773220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773220u;
label_773220:
    // 0x773220: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x773220u;
    {
        const bool branch_taken_0x773220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773220u;
        // 0x773224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773220) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773228u;
label_773228:
    // 0x773228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x773228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77322c: 0x12620010  beq         $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77322Cu;
    {
        const bool branch_taken_0x77322c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x773230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77322Cu;
        // 0x773230: 0x2a620002  slti        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77322c) {
            ctx->pc = 0x773270u;
            goto label_773270;
        }
    }
    ctx->pc = 0x773234u;
    // 0x773234: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x773234u;
    {
        const bool branch_taken_0x773234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x773234) {
            ctx->pc = 0x773238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x773234u;
            // 0x773238: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77324Cu;
            goto label_77324c;
        }
    }
    ctx->pc = 0x77323Cu;
    // 0x77323c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x77323Cu;
    {
        const bool branch_taken_0x77323c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x773240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77323Cu;
        // 0x773240: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77323c) {
            ctx->pc = 0x773264u;
            goto label_773264;
        }
    }
    ctx->pc = 0x773244u;
    // 0x773244: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x773244u;
    {
        const bool branch_taken_0x773244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773244u;
        // 0x773248: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773244) {
            ctx->pc = 0x77350Cu;
            goto label_77350c;
        }
    }
    ctx->pc = 0x77324Cu;
label_77324c:
    // 0x77324c: 0x1262000e  beq         $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77324Cu;
    {
        const bool branch_taken_0x77324c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x773250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77324Cu;
        // 0x773250: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77324c) {
            ctx->pc = 0x773288u;
            goto label_773288;
        }
    }
    ctx->pc = 0x773254u;
    // 0x773254: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x773254u;
    {
        const bool branch_taken_0x773254 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x773258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773254u;
        // 0x773258: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773254) {
            ctx->pc = 0x7732A0u;
            goto label_7732a0;
        }
    }
    ctx->pc = 0x77325Cu;
    // 0x77325c: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x77325Cu;
    {
        const bool branch_taken_0x77325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77325Cu;
        // 0x773260: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77325c) {
            ctx->pc = 0x77350Cu;
            goto label_77350c;
        }
    }
    ctx->pc = 0x773264u;
label_773264:
    // 0x773264: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x773264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x773268: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x773268u;
    {
        const bool branch_taken_0x773268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773268u;
        // 0x77326c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773268) {
            ctx->pc = 0x773350u;
            goto label_773350;
        }
    }
    ctx->pc = 0x773270u;
label_773270:
    // 0x773270: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x773270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x773274: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x773274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x773278: 0xc204702  jal         func_811C08
    ctx->pc = 0x773278u;
    SET_GPR_U32(ctx, 31, 0x773280u);
    ctx->pc = 0x77327Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773278u;
    // 0x77327c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773278u, 0x773280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773280u;
label_773280:
    // 0x773280: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x773280u;
    {
        const bool branch_taken_0x773280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773280u;
        // 0x773284: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773280) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773288u;
label_773288:
    // 0x773288: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x773288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x77328c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x77328cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x773290: 0xc204702  jal         func_811C08
    ctx->pc = 0x773290u;
    SET_GPR_U32(ctx, 31, 0x773298u);
    ctx->pc = 0x773294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773290u;
    // 0x773294: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773290u, 0x773298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773298u;
label_773298:
    // 0x773298: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x773298u;
    {
        const bool branch_taken_0x773298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773298u;
        // 0x77329c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773298) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7732A0u;
label_7732a0:
    // 0x7732a0: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x7732a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x7732a4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x7732a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7732a8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7732A8u;
    SET_GPR_U32(ctx, 31, 0x7732B0u);
    ctx->pc = 0x7732ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7732A8u;
    // 0x7732ac: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7732A8u, 0x7732B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7732B0u;
label_7732b0:
    // 0x7732b0: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x7732B0u;
    {
        const bool branch_taken_0x7732b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7732B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7732B0u;
        // 0x7732b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7732b0) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7732B8u;
label_7732b8:
    // 0x7732b8: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x7732b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x7732bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7732bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7732c0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7732C0u;
    SET_GPR_U32(ctx, 31, 0x7732C8u);
    ctx->pc = 0x7732C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7732C0u;
    // 0x7732c4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7732C0u, 0x7732C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7732C8u;
label_7732c8:
    // 0x7732c8: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x7732C8u;
    {
        const bool branch_taken_0x7732c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7732CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7732C8u;
        // 0x7732cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7732c8) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7732D0u;
label_7732d0:
    // 0x7732d0: 0x26440478  addiu       $a0, $s2, 0x478
    ctx->pc = 0x7732d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    // 0x7732d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7732d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7732d8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7732D8u;
    SET_GPR_U32(ctx, 31, 0x7732E0u);
    ctx->pc = 0x7732DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7732D8u;
    // 0x7732dc: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7732D8u, 0x7732E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7732E0u;
label_7732e0:
    // 0x7732e0: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x7732E0u;
    {
        const bool branch_taken_0x7732e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7732E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7732E0u;
        // 0x7732e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7732e0) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7732E8u;
label_7732e8:
    // 0x7732e8: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x7732E8u;
    {
        const bool branch_taken_0x7732e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7732ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7732E8u;
        // 0x7732ec: 0xa2530d08  sb          $s3, 0xD08($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3336), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7732e8) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x7732F0u;
label_7732f0:
    // 0x7732f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7732f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7732f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7732f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7732f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7732f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7732fc: 0xc1dcb0e  jal         func_772C38
    ctx->pc = 0x7732FCu;
    SET_GPR_U32(ctx, 31, 0x773304u);
    ctx->pc = 0x773300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7732FCu;
    // 0x773300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772C38u, 0x7732FCu, 0x773304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773304u;
label_773304:
    // 0x773304: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x773304u;
    {
        const bool branch_taken_0x773304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773304u;
        // 0x773308: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773304) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x77330Cu;
label_77330c:
    // 0x77330c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77330cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773310: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x773310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773314: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773318: 0xc1dcb0e  jal         func_772C38
    ctx->pc = 0x773318u;
    SET_GPR_U32(ctx, 31, 0x773320u);
    ctx->pc = 0x77331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773318u;
    // 0x77331c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772C38u, 0x773318u, 0x773320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773320u;
label_773320:
    // 0x773320: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x773320u;
    {
        const bool branch_taken_0x773320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773320u;
        // 0x773324: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773320) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773328u;
label_773328:
    // 0x773328: 0xa2530f80  sb          $s3, 0xF80($s2)
    ctx->pc = 0x773328u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3968), (uint8_t)GPR_U32(ctx, 19));
    // 0x77332c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77332cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773330: 0xc1dc7c2  jal         func_771F08
    ctx->pc = 0x773330u;
    SET_GPR_U32(ctx, 31, 0x773338u);
    ctx->pc = 0x773334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773330u;
    // 0x773334: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x771F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x771F08u, 0x773330u, 0x773338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773338u;
label_773338:
    // 0x773338: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x773338u;
    {
        const bool branch_taken_0x773338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773338u;
        // 0x77333c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773338) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773340u;
label_773340:
    // 0x773340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x773340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x773344: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x773344u;
    {
        const bool branch_taken_0x773344 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x773348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773344u;
        // 0x773348: 0x264401fc  addiu       $a0, $s2, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773344) {
            ctx->pc = 0x773360u;
            goto label_773360;
        }
    }
    ctx->pc = 0x77334Cu;
    // 0x77334c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x77334cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_773350:
    // 0x773350: 0xc204702  jal         func_811C08
    ctx->pc = 0x773350u;
    SET_GPR_U32(ctx, 31, 0x773358u);
    ctx->pc = 0x773354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773350u;
    // 0x773354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773350u, 0x773358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773358u;
label_773358:
    // 0x773358: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x773358u;
    {
        const bool branch_taken_0x773358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773358u;
        // 0x77335c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773358) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773360u;
label_773360:
    // 0x773360: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x773360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x773364: 0xc204702  jal         func_811C08
    ctx->pc = 0x773364u;
    SET_GPR_U32(ctx, 31, 0x77336Cu);
    ctx->pc = 0x773368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773364u;
    // 0x773368: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773364u, 0x77336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77336Cu;
label_77336c:
    // 0x77336c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x77336Cu;
    {
        const bool branch_taken_0x77336c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77336Cu;
        // 0x773370: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77336c) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773374u;
label_773374:
    // 0x773374: 0xc1dbbc0  jal         func_76EF00
    ctx->pc = 0x773374u;
    SET_GPR_U32(ctx, 31, 0x77337Cu);
    ctx->pc = 0x76EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF00u, 0x773374u, 0x77337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77337Cu;
label_77337c:
    // 0x77337c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x77337Cu;
    {
        const bool branch_taken_0x77337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77337Cu;
        // 0x773380: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77337c) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x773384u;
label_773384:
    // 0x773384: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x773384u;
    {
        const bool branch_taken_0x773384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773384u;
        // 0x773388: 0xa2530f82  sb          $s3, 0xF82($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3970), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773384) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x77338Cu;
label_77338c:
    // 0x77338c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x77338Cu;
    {
        const bool branch_taken_0x77338c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77338Cu;
        // 0x773390: 0xa2530f83  sb          $s3, 0xF83($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3971), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77338c) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x773394u;
label_773394:
    // 0x773394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773398: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x773398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77339c: 0xc1dc2bc  jal         func_770AF0
    ctx->pc = 0x77339Cu;
    SET_GPR_U32(ctx, 31, 0x7733A4u);
    ctx->pc = 0x7733A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77339Cu;
    // 0x7733a0: 0x322700ff  andi        $a3, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x770AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770AF0u, 0x77339Cu, 0x7733A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7733A4u;
label_7733a4:
    // 0x7733a4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x7733A4u;
    {
        const bool branch_taken_0x7733a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7733A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7733A4u;
        // 0x7733a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7733a4) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7733ACu;
label_7733ac:
    // 0x7733ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7733acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733b0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7733B0u;
    SET_GPR_U32(ctx, 31, 0x7733B8u);
    ctx->pc = 0x7733B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7733B0u;
    // 0x7733b4: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7733B0u, 0x7733B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7733B8u;
label_7733b8:
    // 0x7733b8: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7733b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7733bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7733bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7733c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733c4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7733C4u;
    SET_GPR_U32(ctx, 31, 0x7733CCu);
    ctx->pc = 0x7733C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7733C4u;
    // 0x7733c8: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7733C4u, 0x7733CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7733CCu;
label_7733cc:
    // 0x7733cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7733ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7733d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7733d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733d8: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x7733d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x7733dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7733dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7733e0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7733E0u;
    SET_GPR_U32(ctx, 31, 0x7733E8u);
    ctx->pc = 0x7733E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7733E0u;
    // 0x7733e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7733E0u, 0x7733E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7733E8u;
label_7733e8:
    // 0x7733e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7733e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7733ec: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7733ECu;
    {
        const bool branch_taken_0x7733ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7733F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7733ECu;
        // 0x7733f0: 0x2a620002  slti        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7733ec) {
            ctx->pc = 0x77341Cu;
            goto label_77341c;
        }
    }
    ctx->pc = 0x7733F4u;
    // 0x7733f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7733F4u;
    {
        const bool branch_taken_0x7733f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7733f4) {
            ctx->pc = 0x7733F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7733F4u;
            // 0x7733f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77340Cu;
            goto label_77340c;
        }
    }
    ctx->pc = 0x7733FCu;
    // 0x7733fc: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x7733FCu;
    {
        const bool branch_taken_0x7733fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x773400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7733FCu;
        // 0x773400: 0x264403a4  addiu       $a0, $s2, 0x3A4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7733fc) {
            ctx->pc = 0x773434u;
            goto label_773434;
        }
    }
    ctx->pc = 0x773404u;
    // 0x773404: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x773404u;
    {
        const bool branch_taken_0x773404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773404u;
        // 0x773408: 0xa2530f85  sb          $s3, 0xF85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3973), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773404) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x77340Cu;
label_77340c:
    // 0x77340c: 0x1262000e  beq         $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77340Cu;
    {
        const bool branch_taken_0x77340c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x773410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77340Cu;
        // 0x773410: 0x264403a4  addiu       $a0, $s2, 0x3A4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77340c) {
            ctx->pc = 0x773448u;
            goto label_773448;
        }
    }
    ctx->pc = 0x773414u;
    // 0x773414: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x773414u;
    {
        const bool branch_taken_0x773414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773414u;
        // 0x773418: 0xa2530f85  sb          $s3, 0xF85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3973), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773414) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x77341Cu;
label_77341c:
    // 0x77341c: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x77341cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x773420: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x773424: 0xc204702  jal         func_811C08
    ctx->pc = 0x773424u;
    SET_GPR_U32(ctx, 31, 0x77342Cu);
    ctx->pc = 0x773428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773424u;
    // 0x773428: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773424u, 0x77342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77342Cu;
label_77342c:
    // 0x77342c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x77342Cu;
    {
        const bool branch_taken_0x77342c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77342Cu;
        // 0x773430: 0xa2530f85  sb          $s3, 0xF85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3973), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77342c) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x773434u;
label_773434:
    // 0x773434: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x773438: 0xc204702  jal         func_811C08
    ctx->pc = 0x773438u;
    SET_GPR_U32(ctx, 31, 0x773440u);
    ctx->pc = 0x77343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773438u;
    // 0x77343c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773438u, 0x773440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773440u;
label_773440:
    // 0x773440: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x773440u;
    {
        const bool branch_taken_0x773440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773440u;
        // 0x773444: 0xa2530f85  sb          $s3, 0xF85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3973), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773440) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x773448u;
label_773448:
    // 0x773448: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x77344c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77344Cu;
    SET_GPR_U32(ctx, 31, 0x773454u);
    ctx->pc = 0x773450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77344Cu;
    // 0x773450: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77344Cu, 0x773454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773454u;
label_773454:
    // 0x773454: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x773454u;
    {
        const bool branch_taken_0x773454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773454u;
        // 0x773458: 0xa2530f85  sb          $s3, 0xF85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3973), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773454) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x77345Cu;
label_77345c:
    // 0x77345c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x77345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x773460: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x773460u;
    {
        const bool branch_taken_0x773460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x773464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773460u;
        // 0x773464: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773460) {
            ctx->pc = 0x773504u;
            goto label_773504;
        }
    }
    ctx->pc = 0x773468u;
    // 0x773468: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x773468u;
    {
        const bool branch_taken_0x773468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x77346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773468u;
        // 0x77346c: 0x28a20006  slti        $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x773468) {
            ctx->pc = 0x7734D4u;
            goto label_7734d4;
        }
    }
    ctx->pc = 0x773470u;
    // 0x773470: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x773470u;
    {
        const bool branch_taken_0x773470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x773470) {
            ctx->pc = 0x773474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x773470u;
            // 0x773474: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x773488u;
            goto label_773488;
        }
    }
    ctx->pc = 0x773478u;
    // 0x773478: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x773478u;
    {
        const bool branch_taken_0x773478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x77347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773478u;
        // 0x77347c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773478) {
            ctx->pc = 0x7734A0u;
            goto label_7734a0;
        }
    }
    ctx->pc = 0x773480u;
    // 0x773480: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x773480u;
    {
        const bool branch_taken_0x773480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773480u;
        // 0x773484: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773480) {
            ctx->pc = 0x77350Cu;
            goto label_77350c;
        }
    }
    ctx->pc = 0x773488u;
label_773488:
    // 0x773488: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x773488u;
    {
        const bool branch_taken_0x773488 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x77348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773488u;
        // 0x77348c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773488) {
            ctx->pc = 0x7734F0u;
            goto label_7734f0;
        }
    }
    ctx->pc = 0x773490u;
    // 0x773490: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x773490u;
    {
        const bool branch_taken_0x773490 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x773494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773490u;
        // 0x773494: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773490) {
            ctx->pc = 0x7734B8u;
            goto label_7734b8;
        }
    }
    ctx->pc = 0x773498u;
    // 0x773498: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x773498u;
    {
        const bool branch_taken_0x773498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773498u;
        // 0x77349c: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773498) {
            ctx->pc = 0x77350Cu;
            goto label_77350c;
        }
    }
    ctx->pc = 0x7734A0u;
label_7734a0:
    // 0x7734a0: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7734a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7734a4: 0x32660001  andi        $a2, $s3, 0x1
    ctx->pc = 0x7734a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x7734a8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7734A8u;
    SET_GPR_U32(ctx, 31, 0x7734B0u);
    ctx->pc = 0x7734ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7734A8u;
    // 0x7734ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7734A8u, 0x7734B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7734B0u;
label_7734b0:
    // 0x7734b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7734B0u;
    {
        const bool branch_taken_0x7734b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7734B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7734B0u;
        // 0x7734b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7734b0) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7734B8u;
label_7734b8:
    // 0x7734b8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7734b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7734bc: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7734bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7734c0: 0x13300b  movn        $a2, $zero, $s3
    ctx->pc = 0x7734c0u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x7734c4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7734C4u;
    SET_GPR_U32(ctx, 31, 0x7734CCu);
    ctx->pc = 0x7734C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7734C4u;
    // 0x7734c8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7734C4u, 0x7734CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7734CCu;
label_7734cc:
    // 0x7734cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7734CCu;
    {
        const bool branch_taken_0x7734cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7734D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7734CCu;
        // 0x7734d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7734cc) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7734D4u;
label_7734d4:
    // 0x7734d4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7734d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7734d8: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7734d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7734dc: 0x13300b  movn        $a2, $zero, $s3
    ctx->pc = 0x7734dcu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x7734e0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7734E0u;
    SET_GPR_U32(ctx, 31, 0x7734E8u);
    ctx->pc = 0x7734E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7734E0u;
    // 0x7734e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7734E0u, 0x7734E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7734E8u;
label_7734e8:
    // 0x7734e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7734E8u;
    {
        const bool branch_taken_0x7734e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7734ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7734E8u;
        // 0x7734ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7734e8) {
            ctx->pc = 0x773508u;
            goto label_773508;
        }
    }
    ctx->pc = 0x7734F0u;
label_7734f0:
    // 0x7734f0: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7734f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7734f4: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7734f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7734f8: 0x13300b  movn        $a2, $zero, $s3
    ctx->pc = 0x7734f8u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x7734fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x7734FCu;
    SET_GPR_U32(ctx, 31, 0x773504u);
    ctx->pc = 0x773500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7734FCu;
    // 0x773500: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7734FCu, 0x773504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773504u;
label_773504:
    // 0x773504: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x773504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_773508:
    // 0x773508: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x773508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_77350c:
    // 0x77350c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x77350cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x773510: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x773510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x773514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x773514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x773518: 0x3e00008  jr          $ra
    ctx->pc = 0x773518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773518u;
        // 0x77351c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x773518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x773520u;
}
