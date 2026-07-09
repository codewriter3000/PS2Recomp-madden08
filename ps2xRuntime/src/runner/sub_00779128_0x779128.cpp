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

// Function: sub_00779128
// Address: 0x779128 - 0x779220
void sub_00779128_0x779128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779128_0x779128");
#endif

    switch (ctx->pc) {
        case 0x779160u: goto label_779160;
        case 0x77916cu: goto label_77916c;
        case 0x77917cu: goto label_77917c;
        case 0x779188u: goto label_779188;
        case 0x7791a8u: goto label_7791a8;
        case 0x7791b8u: goto label_7791b8;
        case 0x7791c8u: goto label_7791c8;
        case 0x7791d8u: goto label_7791d8;
        case 0x7791ecu: goto label_7791ec;
        case 0x7791fcu: goto label_7791fc;
        default: break;
    }

    ctx->pc = 0x779128u;

    // 0x779128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x779128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x77912c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x77912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x779130: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x779130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x779134: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x779134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779138: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x779138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x77913c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77913cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779140: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x779140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x779144: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x779144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779148: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x779148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77914c: 0x10a0002b  beqz        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x77914Cu;
    {
        const bool branch_taken_0x77914c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x779150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77914Cu;
        // 0x779150: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77914c) {
            ctx->pc = 0x7791FCu;
            goto label_7791fc;
        }
    }
    ctx->pc = 0x779154u;
    // 0x779154: 0x26300454  addiu       $s0, $s1, 0x454
    ctx->pc = 0x779154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1108));
    // 0x779158: 0xc205426  jal         func_815098
    ctx->pc = 0x779158u;
    SET_GPR_U32(ctx, 31, 0x779160u);
    ctx->pc = 0x77915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779158u;
    // 0x77915c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x779158u, 0x779160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779160u;
label_779160:
    // 0x779160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779164: 0xc205686  jal         func_815A18
    ctx->pc = 0x779164u;
    SET_GPR_U32(ctx, 31, 0x77916Cu);
    ctx->pc = 0x779168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779164u;
    // 0x779168: 0x262506e4  addiu       $a1, $s1, 0x6E4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x779164u, 0x77916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77916Cu;
label_77916c:
    // 0x77916c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77916cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x779170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779174: 0xc20569a  jal         func_815A68
    ctx->pc = 0x779174u;
    SET_GPR_U32(ctx, 31, 0x77917Cu);
    ctx->pc = 0x779178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779174u;
    // 0x779178: 0x26260730  addiu       $a2, $s1, 0x730 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x779174u, 0x77917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77917Cu;
label_77917c:
    // 0x77917c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77917cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779180: 0xc20573c  jal         func_815CF0
    ctx->pc = 0x779180u;
    SET_GPR_U32(ctx, 31, 0x779188u);
    ctx->pc = 0x779184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779180u;
    // 0x779184: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815CF0u, 0x779180u, 0x779188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779188u;
label_779188:
    // 0x779188: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x779188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x77918c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x77918cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x779190: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x779190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x779194: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x779194u;
    {
        const bool branch_taken_0x779194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779194u;
        // 0x779198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779194) {
            ctx->pc = 0x7791C0u;
            goto label_7791c0;
        }
    }
    ctx->pc = 0x77919Cu;
    // 0x77919c: 0x26450110  addiu       $a1, $s2, 0x110
    ctx->pc = 0x77919cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 272));
    // 0x7791a0: 0xc205688  jal         func_815A20
    ctx->pc = 0x7791A0u;
    SET_GPR_U32(ctx, 31, 0x7791A8u);
    ctx->pc = 0x7791A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7791A0u;
    // 0x7791a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x7791A0u, 0x7791A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7791A8u;
label_7791a8:
    // 0x7791a8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7791a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7791ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7791acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7791b0: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x7791B0u;
    SET_GPR_U32(ctx, 31, 0x7791B8u);
    ctx->pc = 0x7791B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7791B0u;
    // 0x7791b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x7791B0u, 0x7791B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7791B8u;
label_7791b8:
    // 0x7791b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7791B8u;
    {
        const bool branch_taken_0x7791b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7791BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7791B8u;
        // 0x7791bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7791b8) {
            ctx->pc = 0x7791CCu;
            goto label_7791cc;
        }
    }
    ctx->pc = 0x7791C0u;
label_7791c0:
    // 0x7791c0: 0xc205688  jal         func_815A20
    ctx->pc = 0x7791C0u;
    SET_GPR_U32(ctx, 31, 0x7791C8u);
    ctx->pc = 0x7791C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7791C0u;
    // 0x7791c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x7791C0u, 0x7791C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7791C8u;
label_7791c8:
    // 0x7791c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7791c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7791cc:
    // 0x7791cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7791ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7791d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7791D0u;
    SET_GPR_U32(ctx, 31, 0x7791D8u);
    ctx->pc = 0x7791D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7791D0u;
    // 0x7791d4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7791D0u, 0x7791D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7791D8u;
label_7791d8:
    // 0x7791d8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7791d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7791dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7791dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7791e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7791e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7791e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7791E4u;
    SET_GPR_U32(ctx, 31, 0x7791ECu);
    ctx->pc = 0x7791E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7791E4u;
    // 0x7791e8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7791E4u, 0x7791ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7791ECu;
label_7791ec:
    // 0x7791ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7791ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7791f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7791f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7791f4: 0xc1de414  jal         func_779050
    ctx->pc = 0x7791F4u;
    SET_GPR_U32(ctx, 31, 0x7791FCu);
    ctx->pc = 0x7791F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7791F4u;
    // 0x7791f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779050u, 0x7791F4u, 0x7791FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7791FCu;
label_7791fc:
    // 0x7791fc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7791fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779200: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x779200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x779204: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x779204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x779208: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x779208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77920c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x77920cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x779210: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x779210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779214: 0x3e00008  jr          $ra
    ctx->pc = 0x779214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779214u;
        // 0x779218: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77921Cu;
    // 0x77921c: 0x0  nop
    ctx->pc = 0x77921cu;
    // NOP
}
