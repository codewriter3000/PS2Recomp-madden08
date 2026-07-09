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

// Function: FUN_005120d8
// Address: 0x5120d8 - 0x5121e0
void FUN_005120d8_0x5120d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005120d8_0x5120d8");
#endif

    switch (ctx->pc) {
        case 0x512104u: goto label_512104;
        case 0x5121c8u: goto label_5121c8;
        default: break;
    }

    ctx->pc = 0x5120d8u;

    // 0x5120d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5120d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5120dc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5120dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5120e0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5120e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5120e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5120e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5120e8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5120e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5120ec: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5120ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5120f0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5120f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5120f4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5120F4u;
    {
        const bool branch_taken_0x5120f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5120F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5120F4u;
        // 0x5120f8: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5120f4) {
            ctx->pc = 0x512138u;
            goto label_512138;
        }
    }
    ctx->pc = 0x5120FCu;
    // 0x5120fc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5120FCu;
    SET_GPR_U32(ctx, 31, 0x512104u);
    ctx->pc = 0x512100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5120FCu;
    // 0x512100: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5120FCu, 0x512104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512104u;
label_512104:
    // 0x512104: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x512104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x512108: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x512108u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x51210c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x51210cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x512110: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x512110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x512114: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x512114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512118: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x512118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51211c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51211cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512120: 0x0  nop
    ctx->pc = 0x512120u;
    // NOP
    // 0x512124: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x512124u;
    {
        const bool branch_taken_0x512124 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x512128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512124u;
        // 0x512128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512124) {
            ctx->pc = 0x512130u;
            goto label_512130;
        }
    }
    ctx->pc = 0x51212Cu;
    // 0x51212c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51212cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512130:
    // 0x512130: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x512130u;
    {
        const bool branch_taken_0x512130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512130u;
        // 0x512134: 0xa222000d  sb          $v0, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512130) {
            ctx->pc = 0x51214Cu;
            goto label_51214c;
        }
    }
    ctx->pc = 0x512138u;
label_512138:
    // 0x512138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51213c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x51213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x512140: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x512140u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x512144: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x512144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x512148: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x512148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
label_51214c:
    // 0x51214c: 0xa220000e  sb          $zero, 0xE($s1)
    ctx->pc = 0x51214cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x512150: 0x96020bae  lhu         $v0, 0xBAE($s0)
    ctx->pc = 0x512150u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x512154: 0x24430023  addiu       $v1, $v0, 0x23
    ctx->pc = 0x512154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 35));
    // 0x512158: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x512158u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x51215c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x51215cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x512160: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x512160u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x512164: 0x28620100  slti        $v0, $v1, 0x100
    ctx->pc = 0x512164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x512168: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512168u;
    {
        const bool branch_taken_0x512168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512168u;
        // 0x51216c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512168) {
            ctx->pc = 0x512174u;
            goto label_512174;
        }
    }
    ctx->pc = 0x512170u;
    // 0x512170: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x512170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_512174:
    // 0x512174: 0x96030ba4  lhu         $v1, 0xBA4($s0)
    ctx->pc = 0x512174u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x512178: 0xa6040bae  sh          $a0, 0xBAE($s0)
    ctx->pc = 0x512178u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 4));
    // 0x51217c: 0x2462ffec  addiu       $v0, $v1, -0x14
    ctx->pc = 0x51217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x512180: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x512180u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x512184: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512188: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x512188u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x51218c: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51218Cu;
    {
        const bool branch_taken_0x51218c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x512190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51218Cu;
        // 0x512190: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51218c) {
            ctx->pc = 0x512198u;
            goto label_512198;
        }
    }
    ctx->pc = 0x512194u;
    // 0x512194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x512194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512198:
    // 0x512198: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x512198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51219c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x51219cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5121a0: 0x8e06020c  lw          $a2, 0x20C($s0)
    ctx->pc = 0x5121a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5121a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5121a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5121a8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5121a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5121ac: 0xa6040ba4  sh          $a0, 0xBA4($s0)
    ctx->pc = 0x5121acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 4));
    // 0x5121b0: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x5121b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x5121b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5121b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5121b8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5121b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5121bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5121bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5121c0: 0xc1864c0  jal         func_619300
    ctx->pc = 0x5121C0u;
    SET_GPR_U32(ctx, 31, 0x5121C8u);
    ctx->pc = 0x5121C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5121C0u;
    // 0x5121c4: 0xae060210  sw          $a2, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x5121C0u, 0x5121C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5121C8u;
label_5121c8:
    // 0x5121c8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5121c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5121cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5121ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5121d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5121d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5121d4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5121d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5121d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5121D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5121DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5121D8u;
        // 0x5121dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5121D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5121E0u;
}
