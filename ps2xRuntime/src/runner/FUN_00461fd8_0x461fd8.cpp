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

// Function: FUN_00461fd8
// Address: 0x461fd8 - 0x462078
void FUN_00461fd8_0x461fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461fd8_0x461fd8");
#endif

    switch (ctx->pc) {
        case 0x461fd8u: goto label_461fd8;
        case 0x461fdcu: goto label_461fdc;
        case 0x461fe0u: goto label_461fe0;
        case 0x461fe4u: goto label_461fe4;
        case 0x461fe8u: goto label_461fe8;
        case 0x461fecu: goto label_461fec;
        case 0x461ff0u: goto label_461ff0;
        case 0x461ff4u: goto label_461ff4;
        case 0x461ff8u: goto label_461ff8;
        case 0x461ffcu: goto label_461ffc;
        case 0x462000u: goto label_462000;
        case 0x462004u: goto label_462004;
        case 0x462008u: goto label_462008;
        case 0x46200cu: goto label_46200c;
        case 0x462010u: goto label_462010;
        case 0x462014u: goto label_462014;
        case 0x462018u: goto label_462018;
        case 0x46201cu: goto label_46201c;
        case 0x462020u: goto label_462020;
        case 0x462024u: goto label_462024;
        case 0x462028u: goto label_462028;
        case 0x46202cu: goto label_46202c;
        case 0x462030u: goto label_462030;
        case 0x462034u: goto label_462034;
        case 0x462038u: goto label_462038;
        case 0x46203cu: goto label_46203c;
        case 0x462040u: goto label_462040;
        case 0x462044u: goto label_462044;
        case 0x462048u: goto label_462048;
        case 0x46204cu: goto label_46204c;
        case 0x462050u: goto label_462050;
        case 0x462054u: goto label_462054;
        case 0x462058u: goto label_462058;
        case 0x46205cu: goto label_46205c;
        case 0x462060u: goto label_462060;
        case 0x462064u: goto label_462064;
        case 0x462068u: goto label_462068;
        case 0x46206cu: goto label_46206c;
        case 0x462070u: goto label_462070;
        case 0x462074u: goto label_462074;
        default: break;
    }

    ctx->pc = 0x461fd8u;

label_461fd8:
    // 0x461fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x461fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_461fdc:
    // 0x461fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x461fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_461fe0:
    // 0x461fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x461fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_461fe4:
    // 0x461fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461fe8:
    // 0x461fe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x461fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_461fec:
    // 0x461fec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x461fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461ff0:
    // 0x461ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461ff4:
    // 0x461ff4: 0xc1171c4  jal         func_45C710
label_461ff8:
    if (ctx->pc == 0x461FF8u) {
        ctx->pc = 0x461FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461FF4u;
        // 0x461ff8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461FFCu;
        goto label_461ffc;
    }
    ctx->pc = 0x461FF4u;
    SET_GPR_U32(ctx, 31, 0x461FFCu);
    ctx->pc = 0x461FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461FF4u;
    // 0x461ff8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461FF4u, 0x461FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461FFCu;
label_461ffc:
    // 0x461ffc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_462000:
    // 0x462000: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x462000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_462004:
    // 0x462004: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x462004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_462008:
    // 0x462008: 0xa0f809  jalr        $a1
label_46200c:
    if (ctx->pc == 0x46200Cu) {
        ctx->pc = 0x46200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462008u;
        // 0x46200c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462010u;
        goto label_462010;
    }
    ctx->pc = 0x462008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x462010u);
        ctx->pc = 0x46200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462008u;
        // 0x46200c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462008u, 0x462010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462010u;
label_462010:
    // 0x462010: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_462014:
    if (ctx->pc == 0x462014u) {
        ctx->pc = 0x462014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462010u;
        // 0x462014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462018u;
        goto label_462018;
    }
    ctx->pc = 0x462010u;
    {
        const bool branch_taken_0x462010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x462014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462010u;
        // 0x462014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462010) {
            ctx->pc = 0x46202Cu;
            goto label_46202c;
        }
    }
    ctx->pc = 0x462018u;
label_462018:
    // 0x462018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x462018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46201c:
    // 0x46201c: 0xc117104  jal         func_45C410
label_462020:
    if (ctx->pc == 0x462020u) {
        ctx->pc = 0x462020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46201Cu;
        // 0x462020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462024u;
        goto label_462024;
    }
    ctx->pc = 0x46201Cu;
    SET_GPR_U32(ctx, 31, 0x462024u);
    ctx->pc = 0x462020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46201Cu;
    // 0x462020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46201Cu, 0x462024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462024u;
label_462024:
    // 0x462024: 0x1000000f  b           . + 4 + (0xF << 2)
label_462028:
    if (ctx->pc == 0x462028u) {
        ctx->pc = 0x462028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462024u;
        // 0x462028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46202Cu;
        goto label_46202c;
    }
    ctx->pc = 0x462024u;
    {
        const bool branch_taken_0x462024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462024u;
        // 0x462028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462024) {
            ctx->pc = 0x462064u;
            goto label_462064;
        }
    }
    ctx->pc = 0x46202Cu;
label_46202c:
    // 0x46202c: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x46202cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_462030:
    // 0x462030: 0xc10296e  jal         func_40A5B8
label_462034:
    if (ctx->pc == 0x462034u) {
        ctx->pc = 0x462034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462030u;
        // 0x462034: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462038u;
        goto label_462038;
    }
    ctx->pc = 0x462030u;
    SET_GPR_U32(ctx, 31, 0x462038u);
    ctx->pc = 0x462034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462030u;
    // 0x462034: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x462030u, 0x462038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462038u;
label_462038:
    // 0x462038: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x462038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46203c:
    // 0x46203c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46203cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462040:
    // 0x462040: 0xc0f7284  jal         func_3DCA10
label_462044:
    if (ctx->pc == 0x462044u) {
        ctx->pc = 0x462044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462040u;
        // 0x462044: 0x24a5fa30  addiu       $a1, $a1, -0x5D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462048u;
        goto label_462048;
    }
    ctx->pc = 0x462040u;
    SET_GPR_U32(ctx, 31, 0x462048u);
    ctx->pc = 0x462044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462040u;
    // 0x462044: 0x24a5fa30  addiu       $a1, $a1, -0x5D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x462040u, 0x462048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462048u;
label_462048:
    // 0x462048: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x462048u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_46204c:
    // 0x46204c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462050:
    // 0x462050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x462050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462054:
    // 0x462054: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x462054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_462058:
    // 0x462058: 0xc0f75f4  jal         func_3DD7D0
label_46205c:
    if (ctx->pc == 0x46205Cu) {
        ctx->pc = 0x46205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462058u;
        // 0x46205c: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462060u;
        goto label_462060;
    }
    ctx->pc = 0x462058u;
    SET_GPR_U32(ctx, 31, 0x462060u);
    ctx->pc = 0x46205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462058u;
    // 0x46205c: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x462058u, 0x462060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462060u;
label_462060:
    // 0x462060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x462060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462064:
    // 0x462064: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x462064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_462068:
    // 0x462068: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x462068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46206c:
    // 0x46206c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46206cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462070:
    // 0x462070: 0x3e00008  jr          $ra
label_462074:
    if (ctx->pc == 0x462074u) {
        ctx->pc = 0x462074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462070u;
        // 0x462074: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462078u;
        goto label_fallthrough_0x462070;
    }
    ctx->pc = 0x462070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462070u;
        // 0x462074: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462070:
    ctx->pc = 0x462078u;
}
