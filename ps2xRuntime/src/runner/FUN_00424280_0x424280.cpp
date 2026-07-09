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

// Function: FUN_00424280
// Address: 0x424280 - 0x4243a4
void FUN_00424280_0x424280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424280_0x424280");
#endif

    switch (ctx->pc) {
        case 0x42429cu: goto label_42429c;
        case 0x4242b4u: goto label_4242b4;
        case 0x4242bcu: goto label_4242bc;
        case 0x4242c8u: goto label_4242c8;
        case 0x4242f8u: goto label_4242f8;
        case 0x424300u: goto label_424300;
        case 0x424308u: goto label_424308;
        case 0x424310u: goto label_424310;
        case 0x424318u: goto label_424318;
        case 0x424328u: goto label_424328;
        case 0x424344u: goto label_424344;
        case 0x42434cu: goto label_42434c;
        case 0x424358u: goto label_424358;
        case 0x424360u: goto label_424360;
        case 0x424368u: goto label_424368;
        case 0x42437cu: goto label_42437c;
        case 0x424384u: goto label_424384;
        case 0x42438cu: goto label_42438c;
        default: break;
    }

    ctx->pc = 0x424280u;

    // 0x424280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x424280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x424284: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x424284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x424288: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x424288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42428c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x424290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424294: 0xc1059ca  jal         func_416728
    ctx->pc = 0x424294u;
    SET_GPR_U32(ctx, 31, 0x42429Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x424294u, 0x42429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42429Cu;
label_42429c:
    // 0x42429c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x42429cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4242a0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4242a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4242a4: 0x448818  mult        $s1, $v0, $a0
    ctx->pc = 0x4242a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x4242a8: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x4242a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x4242ac: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4242ACu;
    SET_GPR_U32(ctx, 31, 0x4242B4u);
    ctx->pc = 0x4242B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4242ACu;
    // 0x4242b0: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4242ACu, 0x4242B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242B4u;
label_4242b4:
    // 0x4242b4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x4242B4u;
    SET_GPR_U32(ctx, 31, 0x4242BCu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x4242B4u, 0x4242BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242BCu;
label_4242bc:
    // 0x4242bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4242bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4242c0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4242C0u;
    SET_GPR_U32(ctx, 31, 0x4242C8u);
    ctx->pc = 0x4242C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4242C0u;
    // 0x4242c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4242C0u, 0x4242C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242C8u;
label_4242c8:
    // 0x4242c8: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x4242c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x4242cc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4242ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4242d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4242d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4242d4: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x4242d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x4242d8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4242d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4242dc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4242dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4242e0: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x4242e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x4242e4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4242e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4242e8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4242e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4242ec: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x4242ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x4242f0: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x4242F0u;
    SET_GPR_U32(ctx, 31, 0x4242F8u);
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x4242F0u, 0x4242F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242F8u;
label_4242f8:
    // 0x4242f8: 0xc108d32  jal         func_4234C8
    ctx->pc = 0x4242F8u;
    SET_GPR_U32(ctx, 31, 0x424300u);
    ctx->pc = 0x4234C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4234C8u, 0x4242F8u, 0x424300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424300u;
label_424300:
    // 0x424300: 0xc108dca  jal         func_423728
    ctx->pc = 0x424300u;
    SET_GPR_U32(ctx, 31, 0x424308u);
    ctx->pc = 0x423728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423728u, 0x424300u, 0x424308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424308u;
label_424308:
    // 0x424308: 0xc108eae  jal         func_423AB8
    ctx->pc = 0x424308u;
    SET_GPR_U32(ctx, 31, 0x424310u);
    ctx->pc = 0x423AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423AB8u, 0x424308u, 0x424310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424310u;
label_424310:
    // 0x424310: 0xc108cc4  jal         func_423310
    ctx->pc = 0x424310u;
    SET_GPR_U32(ctx, 31, 0x424318u);
    ctx->pc = 0x424314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424310u;
    // 0x424314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x423310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423310u, 0x424310u, 0x424318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424318u;
label_424318:
    // 0x424318: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x424318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x42431c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424320: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x424320u;
    SET_GPR_U32(ctx, 31, 0x424328u);
    ctx->pc = 0x424324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424320u;
    // 0x424324: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x424320u, 0x424328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424328u;
label_424328:
    // 0x424328: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x424328u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x42432c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42432cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x424330: 0x26313a38  addiu       $s1, $s1, 0x3A38
    ctx->pc = 0x424330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14904));
    // 0x424334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424338: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x424338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42433c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42433Cu;
    SET_GPR_U32(ctx, 31, 0x424344u);
    ctx->pc = 0x424340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42433Cu;
    // 0x424340: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42433Cu, 0x424344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424344u;
label_424344:
    // 0x424344: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x424344u;
    SET_GPR_U32(ctx, 31, 0x42434Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x424344u, 0x42434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42434Cu;
label_42434c:
    // 0x42434c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42434cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424350: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x424350u;
    SET_GPR_U32(ctx, 31, 0x424358u);
    ctx->pc = 0x424354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424350u;
    // 0x424354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x424350u, 0x424358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424358u;
label_424358:
    // 0x424358: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x424358u;
    SET_GPR_U32(ctx, 31, 0x424360u);
    ctx->pc = 0x42435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424358u;
    // 0x42435c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x424358u, 0x424360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424360u;
label_424360:
    // 0x424360: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x424360u;
    SET_GPR_U32(ctx, 31, 0x424368u);
    ctx->pc = 0x424364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424360u;
    // 0x424364: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x424360u, 0x424368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424368u;
label_424368:
    // 0x424368: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x424368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x42436c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42436Cu;
    {
        const bool branch_taken_0x42436c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x424370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42436Cu;
        // 0x424370: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42436c) {
            ctx->pc = 0x424384u;
            goto label_424384;
        }
    }
    ctx->pc = 0x424374u;
    // 0x424374: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x424374u;
    SET_GPR_U32(ctx, 31, 0x42437Cu);
    ctx->pc = 0x424378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424374u;
    // 0x424378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x424374u, 0x42437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42437Cu;
label_42437c:
    // 0x42437c: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42437Cu;
    SET_GPR_U32(ctx, 31, 0x424384u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42437Cu, 0x424384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424384u;
label_424384:
    // 0x424384: 0xc149e48  jal         func_527920
    ctx->pc = 0x424384u;
    SET_GPR_U32(ctx, 31, 0x42438Cu);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x424384u, 0x42438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42438Cu;
label_42438c:
    // 0x42438c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42438cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x424390: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x424390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x424394: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x424394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x424398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42439c: 0x3e00008  jr          $ra
    ctx->pc = 0x42439Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4243A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42439Cu;
        // 0x4243a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42439Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4243A4u;
}
