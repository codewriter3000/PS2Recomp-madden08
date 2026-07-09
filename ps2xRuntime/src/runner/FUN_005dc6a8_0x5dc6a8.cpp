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

// Function: FUN_005dc6a8
// Address: 0x5dc6a8 - 0x5dc78c
void FUN_005dc6a8_0x5dc6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc6a8_0x5dc6a8");
#endif

    switch (ctx->pc) {
        case 0x5dc718u: goto label_5dc718;
        case 0x5dc720u: goto label_5dc720;
        case 0x5dc744u: goto label_5dc744;
        case 0x5dc770u: goto label_5dc770;
        default: break;
    }

    ctx->pc = 0x5dc6a8u;

    // 0x5dc6a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc6ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc6b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5dc6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5dc6b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5dc6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5dc6b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5dc6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5dc6bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5dc6bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc6c4: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x5dc6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5dc6c8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DC6C8u;
    {
        const bool branch_taken_0x5dc6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC6C8u;
        // 0x5dc6cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc6c8) {
            ctx->pc = 0x5DC6F8u;
            goto label_5dc6f8;
        }
    }
    ctx->pc = 0x5DC6D0u;
    // 0x5dc6d0: 0x82420024  lb          $v0, 0x24($s2)
    ctx->pc = 0x5dc6d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5dc6d4: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC6D4u;
    {
        const bool branch_taken_0x5dc6d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC6D4u;
        // 0x5dc6d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc6d4) {
            ctx->pc = 0x5DC6F8u;
            goto label_5dc6f8;
        }
    }
    ctx->pc = 0x5DC6DCu;
    // 0x5dc6dc: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc6e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc6e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc6e4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dc6e8: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x5dc6e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5dc6ec: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x5dc6ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5dc6f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5DC6F0u;
    {
        const bool branch_taken_0x5dc6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC6F0u;
        // 0x5dc6f4: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc6f0) {
            ctx->pc = 0x5DC774u;
            goto label_5dc774;
        }
    }
    ctx->pc = 0x5DC6F8u;
label_5dc6f8:
    // 0x5dc6f8: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5dc6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc6fc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5dc6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc700: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc704: 0x0  nop
    ctx->pc = 0x5dc704u;
    // NOP
    // 0x5dc708: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5DC708u;
    {
        const bool branch_taken_0x5dc708 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc708) {
            ctx->pc = 0x5DC70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC708u;
            // 0x5dc70c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC730u;
            goto label_5dc730;
        }
    }
    ctx->pc = 0x5DC710u;
    // 0x5dc710: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DC710u;
    SET_GPR_U32(ctx, 31, 0x5DC718u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DC710u, 0x5DC718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC718u;
label_5dc718:
    // 0x5dc718: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC718u;
    SET_GPR_U32(ctx, 31, 0x5DC720u);
    ctx->pc = 0x5DC71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC718u;
    // 0x5dc71c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC718u, 0x5DC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC720u;
label_5dc720:
    // 0x5dc720: 0x56020002  bnel        $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC720u;
    {
        const bool branch_taken_0x5dc720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc720) {
            ctx->pc = 0x5DC724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC720u;
            // 0x5dc724: 0xc6400000  lwc1        $f0, 0x0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC72Cu;
            goto label_5dc72c;
        }
    }
    ctx->pc = 0x5DC728u;
    // 0x5dc728: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5dc728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dc72c:
    // 0x5dc72c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc72cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5dc730:
    // 0x5dc730: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x5dc730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc734: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc738: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc73c: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC73Cu;
    SET_GPR_U32(ctx, 31, 0x5DC744u);
    ctx->pc = 0x5DC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC73Cu;
    // 0x5dc740: 0x92440021  lbu         $a0, 0x21($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC73Cu, 0x5DC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC744u;
label_5dc744:
    // 0x5dc744: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc748: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dc74c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc74cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dc750: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc754: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x5dc754u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc758: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5dc758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5dc75c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC75Cu;
    {
        const bool branch_taken_0x5dc75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC75Cu;
        // 0x5dc760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc75c) {
            ctx->pc = 0x5DC768u;
            goto label_5dc768;
        }
    }
    ctx->pc = 0x5DC764u;
    // 0x5dc764: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc768:
    // 0x5dc768: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC768u;
    SET_GPR_U32(ctx, 31, 0x5DC770u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC768u, 0x5DC770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC770u;
label_5dc770:
    // 0x5dc770: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x5dc770u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
label_5dc774:
    // 0x5dc774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5dc774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dc778: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5dc778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc77c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5dc77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc784: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC784u;
        // 0x5dc788: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC78Cu;
}
