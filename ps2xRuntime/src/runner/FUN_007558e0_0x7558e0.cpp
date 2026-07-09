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

// Function: FUN_007558e0
// Address: 0x7558e0 - 0x755b60
void FUN_007558e0_0x7558e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007558e0_0x7558e0");
#endif

    switch (ctx->pc) {
        case 0x75594cu: goto label_75594c;
        case 0x755964u: goto label_755964;
        case 0x755a08u: goto label_755a08;
        case 0x755a50u: goto label_755a50;
        case 0x755a5cu: goto label_755a5c;
        case 0x755a6cu: goto label_755a6c;
        case 0x755ab8u: goto label_755ab8;
        default: break;
    }

    ctx->pc = 0x7558e0u;

    // 0x7558e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7558e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7558e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7558e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7558e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7558e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7558ec: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7558ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7558f0: 0x10a142  srl         $s4, $s0, 5
    ctx->pc = 0x7558f0u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
    // 0x7558f4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7558f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7558f8: 0x214001b  divu        $zero, $s0, $s4
    ctx->pc = 0x7558f8u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x7558fc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7558fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x755900: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x755900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x755904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x755904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755908: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x755908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x75590c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x75590cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755910: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x755910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x755914: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x755914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755918: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x755918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x75591c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755920: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x755920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x755924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x755924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x755928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x75592c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x75592cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x755930: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x755930u;
    {
        const bool branch_taken_0x755930 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x755930) {
            ctx->pc = 0x755934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x755930u;
            // 0x755934: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x755938u;
            goto label_755938;
        }
    }
    ctx->pc = 0x755938u;
label_755938:
    // 0x755938: 0x240b82d  daddu       $s7, $s2, $zero
    ctx->pc = 0x755938u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75593c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x75593cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x755940: 0x1012  mflo        $v0
    ctx->pc = 0x755940u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x755944: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x755944u;
    SET_GPR_U32(ctx, 31, 0x75594Cu);
    ctx->pc = 0x755948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755944u;
    // 0x755948: 0x2a900  sll         $s5, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x755944u, 0x75594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75594Cu;
label_75594c:
    // 0x75594c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x75594cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x755950: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x755950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x755954: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x755954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x755958: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x755958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75595c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x75595Cu;
    SET_GPR_U32(ctx, 31, 0x755964u);
    ctx->pc = 0x755960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75595Cu;
    // 0x755960: 0x24a57268  addiu       $a1, $a1, 0x7268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x75595Cu, 0x755964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755964u;
label_755964:
    // 0x755964: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x755964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755968: 0x118942  srl         $s1, $s1, 5
    ctx->pc = 0x755968u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 5));
    // 0x75596c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x75596cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755970: 0x102182  srl         $a0, $s0, 6
    ctx->pc = 0x755970u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 6));
    // 0x755974: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x755974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x755978: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x755978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x75597c: 0x3403801a  ori         $v1, $zero, 0x801A
    ctx->pc = 0x75597cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32794);
    // 0x755980: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x755980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x755984: 0x26d30010  addiu       $s3, $s6, 0x10
    ctx->pc = 0x755984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x755988: 0x11803e  dsrl32      $s0, $s1, 0
    ctx->pc = 0x755988u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x75598c: 0xfec20008  sd          $v0, 0x8($s6)
    ctx->pc = 0x75598cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 8), GPR_U64(ctx, 2));
    // 0x755990: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x755990u;
    {
        const bool branch_taken_0x755990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x755994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755990u;
        // 0x755994: 0xfec30000  sd          $v1, 0x0($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755990) {
            ctx->pc = 0x7559BCu;
            goto label_7559bc;
        }
    }
    ctx->pc = 0x755998u;
    // 0x755998: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x755998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x75599c: 0x3403ff00  ori         $v1, $zero, 0xFF00
    ctx->pc = 0x75599cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x7559a0: 0x319fc  dsll32      $v1, $v1, 7
    ctx->pc = 0x7559a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 7));
    // 0x7559a4: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7559a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7559a8: 0x31a78  dsll        $v1, $v1, 9
    ctx->pc = 0x7559a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 9);
    // 0x7559ac: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x7559acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x7559b0: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x7559b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x7559b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7559B4u;
    {
        const bool branch_taken_0x7559b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7559B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7559B4u;
        // 0x7559b8: 0x438025  or          $s0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7559b4) {
            ctx->pc = 0x7559D0u;
            goto label_7559d0;
        }
    }
    ctx->pc = 0x7559BCu;
label_7559bc:
    // 0x7559bc: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x7559bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x7559c0: 0x211fc  dsll32      $v0, $v0, 7
    ctx->pc = 0x7559c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 7));
    // 0x7559c4: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x7559c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x7559c8: 0x21278  dsll        $v0, $v0, 9
    ctx->pc = 0x7559c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 9);
    // 0x7559cc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x7559ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_7559d0:
    // 0x7559d0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x7559d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7559d4: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x7559d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x7559d8: 0xfe700000  sd          $s0, 0x0($s3)
    ctx->pc = 0x7559d8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 16));
    // 0x7559dc: 0x26720020  addiu       $s2, $s3, 0x20
    ctx->pc = 0x7559dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x7559e0: 0xfe630018  sd          $v1, 0x18($s3)
    ctx->pc = 0x7559e0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 24), GPR_U64(ctx, 3));
    // 0x7559e4: 0x24100042  addiu       $s0, $zero, 0x42
    ctx->pc = 0x7559e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7559e8: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x7559e8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    // 0x7559ec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7559ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7559f0: 0xfe600010  sd          $zero, 0x10($s3)
    ctx->pc = 0x7559f0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 0));
    // 0x7559f4: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x7559f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x7559f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7559f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7559fc: 0xc78cd0f8  lwc1        $f12, -0x2F08($gp)
    ctx->pc = 0x7559fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x755a00: 0xc1e08a6  jal         func_782298
    ctx->pc = 0x755A00u;
    SET_GPR_U32(ctx, 31, 0x755A08u);
    ctx->pc = 0x755A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755A00u;
    // 0x755a04: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x782298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782298u, 0x755A00u, 0x755A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755A08u;
label_755a08:
    // 0x755a08: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x755a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x755a0c: 0x240300a1  addiu       $v1, $zero, 0xA1
    ctx->pc = 0x755a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x755a10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x755a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x755a14: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x755a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x755a18: 0xfe620020  sd          $v0, 0x20($s3)
    ctx->pc = 0x755a18u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 2));
    // 0x755a1c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x755a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x755a20: 0xfe500008  sd          $s0, 0x8($s2)
    ctx->pc = 0x755a20u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 16));
    // 0x755a24: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x755a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x755a28: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x755a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x755a2c: 0xfe640038  sd          $a0, 0x38($s3)
    ctx->pc = 0x755a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 4));
    // 0x755a30: 0xfe630058  sd          $v1, 0x58($s3)
    ctx->pc = 0x755a30u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 88), GPR_U64(ctx, 3));
    // 0x755a34: 0x26720060  addiu       $s2, $s3, 0x60
    ctx->pc = 0x755a34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x755a38: 0xfe650048  sd          $a1, 0x48($s3)
    ctx->pc = 0x755a38u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 5));
    // 0x755a3c: 0xfe620040  sd          $v0, 0x40($s3)
    ctx->pc = 0x755a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 2));
    // 0x755a40: 0xfe600030  sd          $zero, 0x30($s3)
    ctx->pc = 0x755a40u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 0));
    // 0x755a44: 0xfe600050  sd          $zero, 0x50($s3)
    ctx->pc = 0x755a44u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 80), GPR_U64(ctx, 0));
    // 0x755a48: 0xc1e08a6  jal         func_782298
    ctx->pc = 0x755A48u;
    SET_GPR_U32(ctx, 31, 0x755A50u);
    ctx->pc = 0x755A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755A48u;
    // 0x755a4c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x782298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782298u, 0x755A48u, 0x755A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755A50u;
label_755a50:
    // 0x755a50: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x755a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x755a54: 0xc1e08a6  jal         func_782298
    ctx->pc = 0x755A54u;
    SET_GPR_U32(ctx, 31, 0x755A5Cu);
    ctx->pc = 0x755A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755A54u;
    // 0x755a58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782298u, 0x755A54u, 0x755A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755A5Cu;
label_755a5c:
    // 0x755a5c: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x755a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x755a60: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x755a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x755a64: 0xc1e08a6  jal         func_782298
    ctx->pc = 0x755A64u;
    SET_GPR_U32(ctx, 31, 0x755A6Cu);
    ctx->pc = 0x755A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755A64u;
    // 0x755a68: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782298u, 0x755A64u, 0x755A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755A6Cu;
label_755a6c:
    // 0x755a6c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x755a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x755a70: 0x3403fe00  ori         $v1, $zero, 0xFE00
    ctx->pc = 0x755a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
    // 0x755a74: 0x31fb8  dsll        $v1, $v1, 30
    ctx->pc = 0x755a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 30);
    // 0x755a78: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x755a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x755a7c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x755a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x755a80: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x755a80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x755a84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x755a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755a88: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x755a88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x755a8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x755a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755a90: 0xfe700060  sd          $s0, 0x60($s3)
    ctx->pc = 0x755a90u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 96), GPR_U64(ctx, 16));
    // 0x755a94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x755a94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755a98: 0xfe510008  sd          $s1, 0x8($s2)
    ctx->pc = 0x755a98u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 17));
    // 0x755a9c: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x755A9Cu;
    {
        const bool branch_taken_0x755a9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x755AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755A9Cu;
        // 0x755aa0: 0x26720070  addiu       $s2, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755a9c) {
            ctx->pc = 0x755AE8u;
            goto label_755ae8;
        }
    }
    ctx->pc = 0x755AA4u;
    // 0x755aa4: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x755aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x755aa8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x755aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x755aac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x755aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x755ab0: 0x2343a  dsrl        $a2, $v0, 16
    ctx->pc = 0x755ab0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> 16);
    // 0x755ab4: 0x0  nop
    ctx->pc = 0x755ab4u;
    // NOP
label_755ab8:
    // 0x755ab8: 0xfe470000  sd          $a3, 0x0($s2)
    ctx->pc = 0x755ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 7));
    // 0x755abc: 0x861025  or          $v0, $a0, $a2
    ctx->pc = 0x755abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x755ac0: 0xfe450008  sd          $a1, 0x8($s2)
    ctx->pc = 0x755ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 5));
    // 0x755ac4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x755ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x755ac8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x755ac8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x755acc: 0xf53821  addu        $a3, $a3, $s5
    ctx->pc = 0x755accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x755ad0: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x755ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x755ad4: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x755ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x755ad8: 0xfe450008  sd          $a1, 0x8($s2)
    ctx->pc = 0x755ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 5));
    // 0x755adc: 0x74102b  sltu        $v0, $v1, $s4
    ctx->pc = 0x755adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x755ae0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x755AE0u;
    {
        const bool branch_taken_0x755ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x755AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755AE0u;
        // 0x755ae4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755ae0) {
            ctx->pc = 0x755AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_755ab8;
        }
    }
    ctx->pc = 0x755AE8u;
label_755ae8:
    // 0x755ae8: 0x2572023  subu        $a0, $s2, $s7
    ctx->pc = 0x755ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x755aec: 0x2561023  subu        $v0, $s2, $s6
    ctx->pc = 0x755aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x755af0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x755af0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x755af4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755af4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x755af8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x755af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x755afc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x755afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x755b00: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x755b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x755b04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755b08: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x755b0c: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x755b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x755b10: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x755b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x755b14: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x755b14u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x755b18: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x755b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x755b1c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x755b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x755b20: 0xaee4000c  sw          $a0, 0xC($s7)
    ctx->pc = 0x755b20u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 4));
    // 0x755b24: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x755b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755b28: 0xfee30000  sd          $v1, 0x0($s7)
    ctx->pc = 0x755b28u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
    // 0x755b2c: 0xaee00008  sw          $zero, 0x8($s7)
    ctx->pc = 0x755b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 0));
    // 0x755b30: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x755b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x755b34: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x755b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x755b38: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x755b38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x755b3c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x755b3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x755b40: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x755b40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x755b44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x755b44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x755b48: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x755b48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x755b4c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x755b4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x755b50: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x755b50u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x755b54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x755b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x755b58: 0x3e00008  jr          $ra
    ctx->pc = 0x755B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x755B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755B58u;
        // 0x755b5c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x755B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x755B60u;
}
