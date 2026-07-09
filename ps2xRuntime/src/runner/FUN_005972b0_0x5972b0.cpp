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

// Function: FUN_005972b0
// Address: 0x5972b0 - 0x59768c
void FUN_005972b0_0x5972b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005972b0_0x5972b0");
#endif

    switch (ctx->pc) {
        case 0x5972f4u: goto label_5972f4;
        case 0x597314u: goto label_597314;
        case 0x597320u: goto label_597320;
        case 0x59732cu: goto label_59732c;
        case 0x597334u: goto label_597334;
        case 0x59733cu: goto label_59733c;
        case 0x597344u: goto label_597344;
        case 0x59734cu: goto label_59734c;
        case 0x597354u: goto label_597354;
        case 0x59735cu: goto label_59735c;
        case 0x597368u: goto label_597368;
        case 0x597380u: goto label_597380;
        case 0x597388u: goto label_597388;
        case 0x597390u: goto label_597390;
        case 0x597398u: goto label_597398;
        case 0x5973bcu: goto label_5973bc;
        case 0x5973c4u: goto label_5973c4;
        case 0x5973ccu: goto label_5973cc;
        case 0x5973d4u: goto label_5973d4;
        case 0x5973dcu: goto label_5973dc;
        case 0x5973e4u: goto label_5973e4;
        case 0x5973ecu: goto label_5973ec;
        case 0x5973f4u: goto label_5973f4;
        case 0x5973fcu: goto label_5973fc;
        case 0x597564u: goto label_597564;
        case 0x597590u: goto label_597590;
        case 0x59759cu: goto label_59759c;
        case 0x5975b0u: goto label_5975b0;
        case 0x5975b8u: goto label_5975b8;
        case 0x5975c4u: goto label_5975c4;
        case 0x5975dcu: goto label_5975dc;
        case 0x597644u: goto label_597644;
        case 0x597650u: goto label_597650;
        case 0x597668u: goto label_597668;
        default: break;
    }

    ctx->pc = 0x5972b0u;

    // 0x5972b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5972b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5972b4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5972b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5972b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5972b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5972bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5972bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5972c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5972c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5972c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5972c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5972c8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5972c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5972cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5972ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5972d0: 0x8e220170  lw          $v0, 0x170($s1)
    ctx->pc = 0x5972d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x5972d4: 0x104000e5  beqz        $v0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x5972D4u;
    {
        const bool branch_taken_0x5972d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5972D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5972D4u;
        // 0x5972d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5972d4) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x5972DCu;
    // 0x5972dc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5972dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5972e0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5972e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5972e4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5972E4u;
    {
        const bool branch_taken_0x5972e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5972e4) {
            ctx->pc = 0x5972E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5972E4u;
            // 0x5972e8: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597300u;
            goto label_597300;
        }
    }
    ctx->pc = 0x5972ECu;
    // 0x5972ec: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5972ECu;
    SET_GPR_U32(ctx, 31, 0x5972F4u);
    ctx->pc = 0x5972F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5972ECu;
    // 0x5972f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5972ECu, 0x5972F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5972F4u;
label_5972f4:
    // 0x5972f4: 0x144000dd  bnez        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x5972F4u;
    {
        const bool branch_taken_0x5972f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5972F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5972F4u;
        // 0x5972f8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5972f4) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x5972FCu;
    // 0x5972fc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5972fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_597300:
    // 0x597300: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x597300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x597304: 0x144000d9  bnez        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x597304u;
    {
        const bool branch_taken_0x597304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597304u;
        // 0x597308: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597304) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x59730Cu;
    // 0x59730c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x59730Cu;
    SET_GPR_U32(ctx, 31, 0x597314u);
    ctx->pc = 0x597310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59730Cu;
    // 0x597310: 0x26330024  addiu       $s3, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x59730Cu, 0x597314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597314u;
label_597314:
    // 0x597314: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x597314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597318: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x597318u;
    SET_GPR_U32(ctx, 31, 0x597320u);
    ctx->pc = 0x59731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597318u;
    // 0x59731c: 0x26300070  addiu       $s0, $s1, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x597318u, 0x597320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597320u;
label_597320:
    // 0x597320: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x597320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597324: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x597324u;
    SET_GPR_U32(ctx, 31, 0x59732Cu);
    ctx->pc = 0x597328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597324u;
    // 0x597328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x597324u, 0x59732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59732Cu;
label_59732c:
    // 0x59732c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x59732Cu;
    SET_GPR_U32(ctx, 31, 0x597334u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x59732Cu, 0x597334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597334u;
label_597334:
    // 0x597334: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x597334u;
    SET_GPR_U32(ctx, 31, 0x59733Cu);
    ctx->pc = 0x597338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597334u;
    // 0x597338: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x597334u, 0x59733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59733Cu;
label_59733c:
    // 0x59733c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59733Cu;
    SET_GPR_U32(ctx, 31, 0x597344u);
    ctx->pc = 0x597340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59733Cu;
    // 0x597340: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59733Cu, 0x597344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597344u;
label_597344:
    // 0x597344: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x597344u;
    SET_GPR_U32(ctx, 31, 0x59734Cu);
    ctx->pc = 0x597348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597344u;
    // 0x597348: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x597344u, 0x59734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59734Cu;
label_59734c:
    // 0x59734c: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x59734Cu;
    SET_GPR_U32(ctx, 31, 0x597354u);
    ctx->pc = 0x597350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59734Cu;
    // 0x597350: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x59734Cu, 0x597354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597354u;
label_597354:
    // 0x597354: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x597354u;
    SET_GPR_U32(ctx, 31, 0x59735Cu);
    ctx->pc = 0x597358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597354u;
    // 0x597358: 0xc62c006c  lwc1        $f12, 0x6C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x597354u, 0x59735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59735Cu;
label_59735c:
    // 0x59735c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597360: 0xc206010  jal         func_818040
    ctx->pc = 0x597360u;
    SET_GPR_U32(ctx, 31, 0x597368u);
    ctx->pc = 0x597364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597360u;
    // 0x597364: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x597360u, 0x597368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597368u;
label_597368:
    // 0x597368: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x597368u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x59736c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59736cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x597370: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597370u;
    {
        const bool branch_taken_0x597370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597370u;
        // 0x597374: 0x262400f0  addiu       $a0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597370) {
            ctx->pc = 0x597380u;
            goto label_597380;
        }
    }
    ctx->pc = 0x597378u;
    // 0x597378: 0xc206010  jal         func_818040
    ctx->pc = 0x597378u;
    SET_GPR_U32(ctx, 31, 0x597380u);
    ctx->pc = 0x59737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597378u;
    // 0x59737c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x597378u, 0x597380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597380u;
label_597380:
    // 0x597380: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x597380u;
    SET_GPR_U32(ctx, 31, 0x597388u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x597380u, 0x597388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597388u;
label_597388:
    // 0x597388: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x597388u;
    SET_GPR_U32(ctx, 31, 0x597390u);
    ctx->pc = 0x59738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597388u;
    // 0x59738c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x597388u, 0x597390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597390u;
label_597390:
    // 0x597390: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x597390u;
    SET_GPR_U32(ctx, 31, 0x597398u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x597390u, 0x597398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597398u;
label_597398:
    // 0x597398: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x597398u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x59739c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59739cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5973a0: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x5973A0u;
    {
        const bool branch_taken_0x5973a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5973A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5973A0u;
        // 0x5973a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5973a0) {
            ctx->pc = 0x5975BCu;
            goto label_5975bc;
        }
    }
    ctx->pc = 0x5973A8u;
    // 0x5973a8: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x5973a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x5973ac: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x5973ACu;
    {
        const bool branch_taken_0x5973ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5973ac) {
            ctx->pc = 0x5975BCu;
            goto label_5975bc;
        }
    }
    ctx->pc = 0x5973B4u;
    // 0x5973b4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5973B4u;
    SET_GPR_U32(ctx, 31, 0x5973BCu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5973B4u, 0x5973BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973BCu;
label_5973bc:
    // 0x5973bc: 0xc2065ca  jal         func_819728
    ctx->pc = 0x5973BCu;
    SET_GPR_U32(ctx, 31, 0x5973C4u);
    ctx->pc = 0x5973C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973BCu;
    // 0x5973c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x5973BCu, 0x5973C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973C4u;
label_5973c4:
    // 0x5973c4: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x5973C4u;
    SET_GPR_U32(ctx, 31, 0x5973CCu);
    ctx->pc = 0x5973C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973C4u;
    // 0x5973c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x5973C4u, 0x5973CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973CCu;
label_5973cc:
    // 0x5973cc: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x5973CCu;
    SET_GPR_U32(ctx, 31, 0x5973D4u);
    ctx->pc = 0x5973D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973CCu;
    // 0x5973d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x5973CCu, 0x5973D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973D4u;
label_5973d4:
    // 0x5973d4: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x5973D4u;
    SET_GPR_U32(ctx, 31, 0x5973DCu);
    ctx->pc = 0x5973D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973D4u;
    // 0x5973d8: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x5973D4u, 0x5973DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973DCu;
label_5973dc:
    // 0x5973dc: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x5973DCu;
    SET_GPR_U32(ctx, 31, 0x5973E4u);
    ctx->pc = 0x5973E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973DCu;
    // 0x5973e0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x5973DCu, 0x5973E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973E4u;
label_5973e4:
    // 0x5973e4: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x5973E4u;
    SET_GPR_U32(ctx, 31, 0x5973ECu);
    ctx->pc = 0x5973E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973E4u;
    // 0x5973e8: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x5973E4u, 0x5973ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973ECu;
label_5973ec:
    // 0x5973ec: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x5973ECu;
    SET_GPR_U32(ctx, 31, 0x5973F4u);
    ctx->pc = 0x5973F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973ECu;
    // 0x5973f0: 0xc62c006c  lwc1        $f12, 0x6C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x5973ECu, 0x5973F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973F4u;
label_5973f4:
    // 0x5973f4: 0xc2065d0  jal         func_819740
    ctx->pc = 0x5973F4u;
    SET_GPR_U32(ctx, 31, 0x5973FCu);
    ctx->pc = 0x5973F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5973F4u;
    // 0x5973f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x5973F4u, 0x5973FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5973FCu;
label_5973fc:
    // 0x5973fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5973fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597400: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x597400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x597404: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x597404u;
    {
        const bool branch_taken_0x597404 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x597408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597404u;
        // 0x597408: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597404) {
            ctx->pc = 0x597420u;
            goto label_597420;
        }
    }
    ctx->pc = 0x59740Cu;
    // 0x59740c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59740cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x597410: 0x0  nop
    ctx->pc = 0x597410u;
    // NOP
    // 0x597414: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x597414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597418: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x597418u;
    {
        const bool branch_taken_0x597418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x597418) {
            ctx->pc = 0x597438u;
            goto label_597438;
        }
    }
    ctx->pc = 0x597420u;
label_597420:
    // 0x597420: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x597420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x597424: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x597428: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x597428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59742c: 0x0  nop
    ctx->pc = 0x59742cu;
    // NOP
    // 0x597430: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x597430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597434: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x597434u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_597438:
    // 0x597438: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59743c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59743cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x597440: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x597440u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x597444: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x597444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597448: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x597448u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x59744c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59744Cu;
    {
        const bool branch_taken_0x59744c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x597450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59744Cu;
        // 0x597450: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59744c) {
            ctx->pc = 0x597468u;
            goto label_597468;
        }
    }
    ctx->pc = 0x597454u;
    // 0x597454: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x597454u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x597458: 0x0  nop
    ctx->pc = 0x597458u;
    // NOP
    // 0x59745c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59745cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597460: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x597460u;
    {
        const bool branch_taken_0x597460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x597460) {
            ctx->pc = 0x597484u;
            goto label_597484;
        }
    }
    ctx->pc = 0x597468u;
label_597468:
    // 0x597468: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x597468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59746c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x59746cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x597470: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x597474: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x597474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x597478: 0x0  nop
    ctx->pc = 0x597478u;
    // NOP
    // 0x59747c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59747cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x597480: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x597480u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_597484:
    // 0x597484: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x597488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x597488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59748c: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x59748cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x597490: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x597490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x597494: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x597494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x597498: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x597498u;
    {
        const bool branch_taken_0x597498 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x59749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597498u;
        // 0x59749c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x597498) {
            ctx->pc = 0x5974B4u;
            goto label_5974b4;
        }
    }
    ctx->pc = 0x5974A0u;
    // 0x5974a0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5974a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5974a4: 0x0  nop
    ctx->pc = 0x5974a4u;
    // NOP
    // 0x5974a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5974a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5974ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5974ACu;
    {
        const bool branch_taken_0x5974ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5974ac) {
            ctx->pc = 0x5974D0u;
            goto label_5974d0;
        }
    }
    ctx->pc = 0x5974B4u;
label_5974b4:
    // 0x5974b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5974b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5974b8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x5974b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x5974bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5974bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5974c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5974c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5974c4: 0x0  nop
    ctx->pc = 0x5974c4u;
    // NOP
    // 0x5974c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5974c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5974cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5974ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5974d0:
    // 0x5974d0: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x5974d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x5974d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5974d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5974d8: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x5974d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x5974dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5974dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5974e0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5974e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5974e4: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5974E4u;
    {
        const bool branch_taken_0x5974e4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x5974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5974E4u;
        // 0x5974e8: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5974e4) {
            ctx->pc = 0x597500u;
            goto label_597500;
        }
    }
    ctx->pc = 0x5974ECu;
    // 0x5974ec: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x5974ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x5974f0: 0x0  nop
    ctx->pc = 0x5974f0u;
    // NOP
    // 0x5974f4: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x5974f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x5974f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5974F8u;
    {
        const bool branch_taken_0x5974f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5974f8) {
            ctx->pc = 0x59751Cu;
            goto label_59751c;
        }
    }
    ctx->pc = 0x597500u;
label_597500:
    // 0x597500: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x597500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x597504: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x597504u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x597508: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59750c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x59750cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x597510: 0x0  nop
    ctx->pc = 0x597510u;
    // NOP
    // 0x597514: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x597514u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x597518: 0x460f7bc0  add.s       $f15, $f15, $f15
    ctx->pc = 0x597518u;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
label_59751c:
    // 0x59751c: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x59751cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x597520: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x597520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x597524: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x597524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x597528: 0x46007802  mul.s       $f0, $f15, $f0
    ctx->pc = 0x597528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
    // 0x59752c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x59752cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x597530: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x597530u;
    {
        const bool branch_taken_0x597530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597530u;
        // 0x597534: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x597530) {
            ctx->pc = 0x59756Cu;
            goto label_59756c;
        }
    }
    ctx->pc = 0x597538u;
    // 0x597538: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x597538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x59753c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x59753cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x597540: 0x262200f0  addiu       $v0, $s1, 0xF0
    ctx->pc = 0x597540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597544: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x597544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x597548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59754c: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x59754cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x597550: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x597550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x597554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597558: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597558u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59755c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59755Cu;
    SET_GPR_U32(ctx, 31, 0x597564u);
    ctx->pc = 0x597560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59755Cu;
    // 0x597560: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59755Cu, 0x597564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597564u;
label_597564:
    // 0x597564: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x597564u;
    {
        const bool branch_taken_0x597564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597564u;
        // 0x597568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597564) {
            ctx->pc = 0x597594u;
            goto label_597594;
        }
    }
    ctx->pc = 0x59756Cu;
label_59756c:
    // 0x59756c: 0xc78f9748  lwc1        $f15, -0x68B8($gp)
    ctx->pc = 0x59756cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x597570: 0x263000f0  addiu       $s0, $s1, 0xF0
    ctx->pc = 0x597570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597574: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x597574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x597578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59757c: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x59757cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x597580: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x597580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597584: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597584u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x597588: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x597588u;
    SET_GPR_U32(ctx, 31, 0x597590u);
    ctx->pc = 0x59758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597588u;
    // 0x59758c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x597588u, 0x597590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597590u;
label_597590:
    // 0x597590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_597594:
    // 0x597594: 0xc206010  jal         func_818040
    ctx->pc = 0x597594u;
    SET_GPR_U32(ctx, 31, 0x59759Cu);
    ctx->pc = 0x597598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597594u;
    // 0x597598: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x597594u, 0x59759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59759Cu;
label_59759c:
    // 0x59759c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x59759cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x5975a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5975a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5975a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5975a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5975a8: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x5975A8u;
    SET_GPR_U32(ctx, 31, 0x5975B0u);
    ctx->pc = 0x5975ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5975A8u;
    // 0x5975ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x5975A8u, 0x5975B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975B0u;
label_5975b0:
    // 0x5975b0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5975B0u;
    SET_GPR_U32(ctx, 31, 0x5975B8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5975B0u, 0x5975B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975B8u;
label_5975b8:
    // 0x5975b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5975b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5975bc:
    // 0x5975bc: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x5975BCu;
    SET_GPR_U32(ctx, 31, 0x5975C4u);
    ctx->pc = 0x5975C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5975BCu;
    // 0x5975c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x5975BCu, 0x5975C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975C4u;
label_5975c4:
    // 0x5975c4: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x5975c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5975c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5975c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5975cc: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x5975CCu;
    {
        const bool branch_taken_0x5975cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5975cc) {
            ctx->pc = 0x5975D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5975CCu;
            // 0x5975d0: 0x8e220108  lw          $v0, 0x108($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597658u;
            goto label_597658;
        }
    }
    ctx->pc = 0x5975D4u;
    // 0x5975d4: 0xc2065d0  jal         func_819740
    ctx->pc = 0x5975D4u;
    SET_GPR_U32(ctx, 31, 0x5975DCu);
    ctx->pc = 0x5975D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5975D4u;
    // 0x5975d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x5975D4u, 0x5975DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5975DCu;
label_5975dc:
    // 0x5975dc: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x5975dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x5975e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5975e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5975e4: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5975E4u;
    {
        const bool branch_taken_0x5975e4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x5975E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5975E4u;
        // 0x5975e8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5975e4) {
            ctx->pc = 0x597600u;
            goto label_597600;
        }
    }
    ctx->pc = 0x5975ECu;
    // 0x5975ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5975ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5975f0: 0x0  nop
    ctx->pc = 0x5975f0u;
    // NOP
    // 0x5975f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5975f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5975f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5975F8u;
    {
        const bool branch_taken_0x5975f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5975f8) {
            ctx->pc = 0x597618u;
            goto label_597618;
        }
    }
    ctx->pc = 0x597600u;
label_597600:
    // 0x597600: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x597600u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x597604: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x597604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x597608: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x597608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59760c: 0x0  nop
    ctx->pc = 0x59760cu;
    // NOP
    // 0x597610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x597610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x597614: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x597614u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_597618:
    // 0x597618: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x59761c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x59761cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x597620: 0x263000f0  addiu       $s0, $s1, 0xF0
    ctx->pc = 0x597620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597624: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x597624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x597628: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59762c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59762cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597630: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x597630u;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x597634: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x597634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597638: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597638u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59763c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59763Cu;
    SET_GPR_U32(ctx, 31, 0x597644u);
    ctx->pc = 0x597640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59763Cu;
    // 0x597640: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59763Cu, 0x597644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597644u;
label_597644:
    // 0x597644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597648: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x597648u;
    SET_GPR_U32(ctx, 31, 0x597650u);
    ctx->pc = 0x59764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597648u;
    // 0x59764c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x597648u, 0x597650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597650u;
label_597650:
    // 0x597650: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x597650u;
    {
        const bool branch_taken_0x597650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597650u;
        // 0x597654: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597650) {
            ctx->pc = 0x59766Cu;
            goto label_59766c;
        }
    }
    ctx->pc = 0x597658u;
label_597658:
    // 0x597658: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597658u;
    {
        const bool branch_taken_0x597658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597658u;
        // 0x59765c: 0x262400f0  addiu       $a0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597658) {
            ctx->pc = 0x597668u;
            goto label_597668;
        }
    }
    ctx->pc = 0x597660u;
    // 0x597660: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x597660u;
    SET_GPR_U32(ctx, 31, 0x597668u);
    ctx->pc = 0x597664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597660u;
    // 0x597664: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x597660u, 0x597668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597668u;
label_597668:
    // 0x597668: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x597668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_59766c:
    // 0x59766c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x59766cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597670: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x597670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x597674: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x597674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x597678: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x597678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59767c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x59767cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597680: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x597680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597684: 0x3e00008  jr          $ra
    ctx->pc = 0x597684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597684u;
        // 0x597688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59768Cu;
}
