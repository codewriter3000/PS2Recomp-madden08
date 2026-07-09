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

// Function: FUN_00768200
// Address: 0x768200 - 0x768310
void FUN_00768200_0x768200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00768200_0x768200");
#endif

    switch (ctx->pc) {
        case 0x768238u: goto label_768238;
        case 0x76824cu: goto label_76824c;
        case 0x76825cu: goto label_76825c;
        case 0x768270u: goto label_768270;
        case 0x768280u: goto label_768280;
        case 0x768290u: goto label_768290;
        case 0x768298u: goto label_768298;
        case 0x7682a4u: goto label_7682a4;
        case 0x7682b4u: goto label_7682b4;
        case 0x7682c0u: goto label_7682c0;
        case 0x7682d0u: goto label_7682d0;
        case 0x7682dcu: goto label_7682dc;
        case 0x7682e4u: goto label_7682e4;
        case 0x7682ecu: goto label_7682ec;
        default: break;
    }

    ctx->pc = 0x768200u;

    // 0x768200: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x768200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x768204: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x768204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x768208: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x768208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x76820c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76820cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768210: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x768210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x768214: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x768214u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768218: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x768218u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76821c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x76821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x768220: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x768220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x768224: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x768224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768228: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x768228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x76822c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x76822cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x768230: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x768230u;
    SET_GPR_U32(ctx, 31, 0x768238u);
    ctx->pc = 0x768234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768230u;
    // 0x768234: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x768230u, 0x768238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768238u;
label_768238:
    // 0x768238: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x768238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76823c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76823cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x768240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768244: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x768244u;
    SET_GPR_U32(ctx, 31, 0x76824Cu);
    ctx->pc = 0x768248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768244u;
    // 0x768248: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x768244u, 0x76824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76824Cu;
label_76824c:
    // 0x76824c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x76824cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768250: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x768250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768254: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x768254u;
    SET_GPR_U32(ctx, 31, 0x76825Cu);
    ctx->pc = 0x768258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768254u;
    // 0x768258: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x768254u, 0x76825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76825Cu;
label_76825c:
    // 0x76825c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76825cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x768260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768264: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x768264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768268: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x768268u;
    SET_GPR_U32(ctx, 31, 0x768270u);
    ctx->pc = 0x76826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768268u;
    // 0x76826c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x768268u, 0x768270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768270u;
label_768270:
    // 0x768270: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x768270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768274: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x768274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768278: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x768278u;
    SET_GPR_U32(ctx, 31, 0x768280u);
    ctx->pc = 0x76827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768278u;
    // 0x76827c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x768278u, 0x768280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768280u;
label_768280:
    // 0x768280: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x768280u;
    {
        const bool branch_taken_0x768280 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x768284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768280u;
        // 0x768284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768280) {
            ctx->pc = 0x768290u;
            goto label_768290;
        }
    }
    ctx->pc = 0x768288u;
    // 0x768288: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x768288u;
    SET_GPR_U32(ctx, 31, 0x768290u);
    ctx->pc = 0x76828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768288u;
    // 0x76828c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x768288u, 0x768290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768290u;
label_768290:
    // 0x768290: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x768290u;
    SET_GPR_U32(ctx, 31, 0x768298u);
    ctx->pc = 0x768294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768290u;
    // 0x768294: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x768290u, 0x768298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768298u;
label_768298:
    // 0x768298: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x768298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76829c: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x76829Cu;
    SET_GPR_U32(ctx, 31, 0x7682A4u);
    ctx->pc = 0x7682A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76829Cu;
    // 0x7682a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x76829Cu, 0x7682A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682A4u;
label_7682a4:
    // 0x7682a4: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x7682a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7682a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7682a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7682ac: 0xc1fd62a  jal         func_7F58A8
    ctx->pc = 0x7682ACu;
    SET_GPR_U32(ctx, 31, 0x7682B4u);
    ctx->pc = 0x7682B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7682ACu;
    // 0x7682b0: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F58A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F58A8u, 0x7682ACu, 0x7682B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682B4u;
label_7682b4:
    // 0x7682b4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x7682b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7682b8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7682B8u;
    SET_GPR_U32(ctx, 31, 0x7682C0u);
    ctx->pc = 0x7682BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7682B8u;
    // 0x7682bc: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7682B8u, 0x7682C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682C0u;
label_7682c0:
    // 0x7682c0: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x7682c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7682c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7682c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7682c8: 0xc1fdbbc  jal         func_7F6EF0
    ctx->pc = 0x7682C8u;
    SET_GPR_U32(ctx, 31, 0x7682D0u);
    ctx->pc = 0x7682CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7682C8u;
    // 0x7682cc: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6EF0u, 0x7682C8u, 0x7682D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682D0u;
label_7682d0:
    // 0x7682d0: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x7682d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7682d4: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7682D4u;
    SET_GPR_U32(ctx, 31, 0x7682DCu);
    ctx->pc = 0x7682D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7682D4u;
    // 0x7682d8: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7682D4u, 0x7682DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682DCu;
label_7682dc:
    // 0x7682dc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7682DCu;
    SET_GPR_U32(ctx, 31, 0x7682E4u);
    ctx->pc = 0x7682E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7682DCu;
    // 0x7682e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7682DCu, 0x7682E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682E4u;
label_7682e4:
    // 0x7682e4: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x7682E4u;
    SET_GPR_U32(ctx, 31, 0x7682ECu);
    ctx->pc = 0x7682E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7682E4u;
    // 0x7682e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x7682E4u, 0x7682ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7682ECu;
label_7682ec:
    // 0x7682ec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7682ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7682f0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7682f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7682f4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7682f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7682f8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7682f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7682fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7682fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x768300: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x768300u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x768304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x768304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x768308: 0x3e00008  jr          $ra
    ctx->pc = 0x768308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768308u;
        // 0x76830c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768310u;
}
