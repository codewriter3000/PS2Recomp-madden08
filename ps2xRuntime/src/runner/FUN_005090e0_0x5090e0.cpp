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

// Function: FUN_005090e0
// Address: 0x5090e0 - 0x5091a8
void FUN_005090e0_0x5090e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005090e0_0x5090e0");
#endif

    switch (ctx->pc) {
        case 0x509110u: goto label_509110;
        case 0x509120u: goto label_509120;
        case 0x50914cu: goto label_50914c;
        default: break;
    }

    ctx->pc = 0x5090e0u;

    // 0x5090e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5090e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5090e4: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x5090e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x5090e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5090e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5090ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5090ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5090f0: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5090f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5090f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5090f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5090f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5090f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5090fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5090fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x509100: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x509100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x509104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x509104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x509108: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x509108u;
    SET_GPR_U32(ctx, 31, 0x509110u);
    ctx->pc = 0x50910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509108u;
    // 0x50910c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x509108u, 0x509110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509110u;
label_509110:
    // 0x509110: 0x10982b  sltu        $s3, $zero, $s0
    ctx->pc = 0x509110u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x509114: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x509114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x509118: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x509118u;
    SET_GPR_U32(ctx, 31, 0x509120u);
    ctx->pc = 0x50911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509118u;
    // 0x50911c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x509118u, 0x509120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509120u;
label_509120:
    // 0x509120: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x509120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509124: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x509124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x509128: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x509128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x50912c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50912cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x509130: 0x2629826  xor         $s3, $s3, $v0
    ctx->pc = 0x509130u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x509134: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x509134u;
    {
        const bool branch_taken_0x509134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x509138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509134u;
        // 0x509138: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509134) {
            ctx->pc = 0x509140u;
            goto label_509140;
        }
    }
    ctx->pc = 0x50913Cu;
    // 0x50913c: 0x3c05ffc0  lui         $a1, 0xFFC0
    ctx->pc = 0x50913cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
label_509140:
    // 0x509140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x509140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509144: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x509144u;
    SET_GPR_U32(ctx, 31, 0x50914Cu);
    ctx->pc = 0x509148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509144u;
    // 0x509148: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x509144u, 0x50914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50914Cu;
label_50914c:
    // 0x50914c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x50914cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x509150: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x509150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x509154: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x509154u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x509158: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x509158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50915c: 0x2221823  subu        $v1, $s1, $v0
    ctx->pc = 0x50915cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x509160: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x509160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x509164: 0x93180b  movn        $v1, $a0, $s3
    ctx->pc = 0x509164u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x509168: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x509168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50916c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50916cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x509170: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x509170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x509174: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x509174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x509178: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x509178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x50917c: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x50917cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x509180: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x509180u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x509184: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x509184u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x509188: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x509188u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x50918c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50918cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x509190: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x509190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x509194: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x509194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509198: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x509198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50919c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50919cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5091a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5091A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5091A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5091A0u;
        // 0x5091a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5091A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5091A8u;
}
