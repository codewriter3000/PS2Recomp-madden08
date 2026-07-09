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

// Function: sub_005023D0
// Address: 0x5023d0 - 0x502798
void sub_005023D0_0x5023d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005023D0_0x5023d0");
#endif

    switch (ctx->pc) {
        case 0x502400u: goto label_502400;
        case 0x502478u: goto label_502478;
        case 0x502494u: goto label_502494;
        case 0x5024a0u: goto label_5024a0;
        case 0x5024ccu: goto label_5024cc;
        case 0x502524u: goto label_502524;
        case 0x5025dcu: goto label_5025dc;
        case 0x502620u: goto label_502620;
        case 0x502640u: goto label_502640;
        case 0x502654u: goto label_502654;
        case 0x50265cu: goto label_50265c;
        case 0x5026a8u: goto label_5026a8;
        case 0x5026dcu: goto label_5026dc;
        case 0x50271cu: goto label_50271c;
        case 0x50272cu: goto label_50272c;
        case 0x50273cu: goto label_50273c;
        case 0x502744u: goto label_502744;
        case 0x502758u: goto label_502758;
        case 0x502780u: goto label_502780;
        default: break;
    }

    ctx->pc = 0x5023d0u;

    // 0x5023d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5023d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5023d4: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x5023d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x5023d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5023d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5023dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5023dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5023e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5023e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5023e4: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5023e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5023e8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x5023e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5023ec: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5023ECu;
    {
        const bool branch_taken_0x5023ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5023ec) {
            ctx->pc = 0x5023F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5023ECu;
            // 0x5023f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502408u;
            goto label_502408;
        }
    }
    ctx->pc = 0x5023F4u;
    // 0x5023f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5023f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5023f8: 0xc1407b4  jal         func_501ED0
    ctx->pc = 0x5023F8u;
    SET_GPR_U32(ctx, 31, 0x502400u);
    ctx->pc = 0x5023FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5023F8u;
    // 0x5023fc: 0x26100150  addiu       $s0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x501ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x501ED0u, 0x5023F8u, 0x502400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502400u;
label_502400:
    // 0x502400: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x502400u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x502404: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x502404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_502408:
    // 0x502408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50240c: 0x3e00008  jr          $ra
    ctx->pc = 0x50240Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50240Cu;
        // 0x502410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50240Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502414u;
    // 0x502414: 0x0  nop
    ctx->pc = 0x502414u;
    // NOP
    // 0x502418: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x502418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x50241c: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x50241cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x502420: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x502420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502424: 0xa0800214  sb          $zero, 0x214($a0)
    ctx->pc = 0x502424u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x502428: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x502428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x50242c: 0xac800150  sw          $zero, 0x150($a0)
    ctx->pc = 0x50242cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 0));
    // 0x502430: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x502430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x502434: 0x3e00008  jr          $ra
    ctx->pc = 0x502434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502434u;
        // 0x502438: 0xa0800155  sb          $zero, 0x155($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 341), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50243Cu;
    // 0x50243c: 0x0  nop
    ctx->pc = 0x50243cu;
    // NOP
    // 0x502440: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x502440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x502444: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x502444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502448: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x502448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x50244c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50244cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502450: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x502450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x502454: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x502454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x502458: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x502458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x50245c: 0x26150150  addiu       $s5, $s0, 0x150
    ctx->pc = 0x50245cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x502460: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x502460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x502464: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x502464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x502468: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x502468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x50246c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50246cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x502470: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x502470u;
    SET_GPR_U32(ctx, 31, 0x502478u);
    ctx->pc = 0x502474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502470u;
    // 0x502474: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x502470u, 0x502478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502478u;
label_502478:
    // 0x502478: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x502478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x50247c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x50247Cu;
    {
        const bool branch_taken_0x50247c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50247Cu;
        // 0x502480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50247c) {
            ctx->pc = 0x5025DCu;
            goto label_5025dc;
        }
    }
    ctx->pc = 0x502484u;
    // 0x502484: 0xa2a00005  sb          $zero, 0x5($s5)
    ctx->pc = 0x502484u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x502488: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x502488u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50248c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x50248Cu;
    SET_GPR_U32(ctx, 31, 0x502494u);
    ctx->pc = 0x502490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50248Cu;
    // 0x502490: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x50248Cu, 0x502494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502494u;
label_502494:
    // 0x502494: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x502494u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x502498: 0xc1c8d4c  jal         func_723530
    ctx->pc = 0x502498u;
    SET_GPR_U32(ctx, 31, 0x5024A0u);
    ctx->pc = 0x50249Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502498u;
    // 0x50249c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x502498u, 0x5024A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5024A0u;
label_5024a0:
    // 0x5024a0: 0x92110b30  lbu         $s1, 0xB30($s0)
    ctx->pc = 0x5024a0u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5024a4: 0x1234001a  beq         $s1, $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x5024A4u;
    {
        const bool branch_taken_0x5024a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x5024A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5024A4u;
        // 0x5024a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5024a4) {
            ctx->pc = 0x502510u;
            goto label_502510;
        }
    }
    ctx->pc = 0x5024ACu;
    // 0x5024ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5024acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5024b0: 0x1622002f  bne         $s1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5024B0u;
    {
        const bool branch_taken_0x5024b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5024b0) {
            ctx->pc = 0x502570u;
            goto label_502570;
        }
    }
    ctx->pc = 0x5024B8u;
    // 0x5024b8: 0xa21403fc  sb          $s4, 0x3FC($s0)
    ctx->pc = 0x5024b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 20));
    // 0x5024bc: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x5024BCu;
    {
        const bool branch_taken_0x5024bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5024C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5024BCu;
        // 0x5024c0: 0x241600b8  addiu       $s6, $zero, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5024bc) {
            ctx->pc = 0x50256Cu;
            goto label_50256c;
        }
    }
    ctx->pc = 0x5024C4u;
    // 0x5024c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5024C4u;
    SET_GPR_U32(ctx, 31, 0x5024CCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5024C4u, 0x5024CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5024CCu;
label_5024cc:
    // 0x5024cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5024ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5024d0: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x5024d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5024d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5024d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5024d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5024d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5024dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5024dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5024e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5024e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5024e4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5024e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5024e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5024e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5024ec: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5024ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5024f0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5024f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5024f4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5024f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5024f8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5024f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5024fc: 0x0  nop
    ctx->pc = 0x5024fcu;
    // NOP
    // 0x502500: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x502500u;
    {
        const bool branch_taken_0x502500 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x502500) {
            ctx->pc = 0x502504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502500u;
            // 0x502504: 0xa21103fe  sb          $s1, 0x3FE($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50256Cu;
            goto label_50256c;
        }
    }
    ctx->pc = 0x502508u;
    // 0x502508: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x502508u;
    {
        const bool branch_taken_0x502508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502508u;
        // 0x50250c: 0xa21403fe  sb          $s4, 0x3FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502508) {
            ctx->pc = 0x50256Cu;
            goto label_50256c;
        }
    }
    ctx->pc = 0x502510u;
label_502510:
    // 0x502510: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x502510u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x502514: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x502514u;
    {
        const bool branch_taken_0x502514 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x502518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502514u;
        // 0x502518: 0x241600b9  addiu       $s6, $zero, 0xB9 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502514) {
            ctx->pc = 0x50256Cu;
            goto label_50256c;
        }
    }
    ctx->pc = 0x50251Cu;
    // 0x50251c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50251Cu;
    SET_GPR_U32(ctx, 31, 0x502524u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50251Cu, 0x502524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502524u;
label_502524:
    // 0x502524: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x502524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502528: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x502528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x50252c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50252cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502530: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x502534: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x502534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502538: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x50253c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50253cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x502540: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x502540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x502544: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x502544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x502548: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x502548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50254c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50254cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x502550: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x502550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502554: 0x0  nop
    ctx->pc = 0x502554u;
    // NOP
    // 0x502558: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x502558u;
    {
        const bool branch_taken_0x502558 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502558u;
        // 0x50255c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502558) {
            ctx->pc = 0x502568u;
            goto label_502568;
        }
    }
    ctx->pc = 0x502560u;
    // 0x502560: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x502560u;
    {
        const bool branch_taken_0x502560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502560u;
        // 0x502564: 0xa21103fe  sb          $s1, 0x3FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502560) {
            ctx->pc = 0x50256Cu;
            goto label_50256c;
        }
    }
    ctx->pc = 0x502568u;
label_502568:
    // 0x502568: 0xa20203fe  sb          $v0, 0x3FE($s0)
    ctx->pc = 0x502568u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
label_50256c:
    // 0x50256c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x50256cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_502570:
    // 0x502570: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x502570u;
    {
        const bool branch_taken_0x502570 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x502570) {
            ctx->pc = 0x502598u;
            goto label_502598;
        }
    }
    ctx->pc = 0x502578u;
    // 0x502578: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x502578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50257c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x50257cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502580: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x502580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x502584: 0x0  nop
    ctx->pc = 0x502584u;
    // NOP
    // 0x502588: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x502588u;
    {
        const bool branch_taken_0x502588 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502588u;
        // 0x50258c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502588) {
            ctx->pc = 0x502594u;
            goto label_502594;
        }
    }
    ctx->pc = 0x502590u;
    // 0x502590: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x502590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_502594:
    // 0x502594: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x502594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
label_502598:
    // 0x502598: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x502598u;
    {
        const bool branch_taken_0x502598 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x50259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502598u;
        // 0x50259c: 0x2404fffb  addiu       $a0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502598) {
            ctx->pc = 0x5025DCu;
            goto label_5025dc;
        }
    }
    ctx->pc = 0x5025A0u;
    // 0x5025a0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5025a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5025a4: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x5025a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x5025a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5025a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5025ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5025acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5025b0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5025b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5025b4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5025b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5025b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5025b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5025bc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5025bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5025c0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5025c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5025c4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x5025c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5025c8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5025c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5025cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5025ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5025d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5025d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5025d4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5025D4u;
    SET_GPR_U32(ctx, 31, 0x5025DCu);
    ctx->pc = 0x5025D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5025D4u;
    // 0x5025d8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5025D4u, 0x5025DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5025DCu;
label_5025dc:
    // 0x5025dc: 0x9202026d  lbu         $v0, 0x26D($s0)
    ctx->pc = 0x5025dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 621)));
    // 0x5025e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5025E0u;
    {
        const bool branch_taken_0x5025e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5025E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5025E0u;
        // 0x5025e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5025e0) {
            ctx->pc = 0x502604u;
            goto label_502604;
        }
    }
    ctx->pc = 0x5025E8u;
    // 0x5025e8: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x5025e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5025ec: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x5025ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5025f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5025f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5025f4: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x5025f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x5025f8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x5025f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x5025fc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5025FCu;
    {
        const bool branch_taken_0x5025fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5025FCu;
        // 0x502600: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5025fc) {
            ctx->pc = 0x5026E0u;
            goto label_5026e0;
        }
    }
    ctx->pc = 0x502604u;
label_502604:
    // 0x502604: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x502604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x502608: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x502608u;
    {
        const bool branch_taken_0x502608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502608u;
        // 0x50260c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502608) {
            ctx->pc = 0x502648u;
            goto label_502648;
        }
    }
    ctx->pc = 0x502610u;
    // 0x502610: 0x1c400010  bgtz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x502610u;
    {
        const bool branch_taken_0x502610 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x502614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502610u;
        // 0x502614: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502610) {
            ctx->pc = 0x502654u;
            goto label_502654;
        }
    }
    ctx->pc = 0x502618u;
    // 0x502618: 0xc15709a  jal         func_55C268
    ctx->pc = 0x502618u;
    SET_GPR_U32(ctx, 31, 0x502620u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x502618u, 0x502620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502620u;
label_502620:
    // 0x502620: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x502620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x502624: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x502624u;
    {
        const bool branch_taken_0x502624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x502628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502624u;
        // 0x502628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502624) {
            ctx->pc = 0x502654u;
            goto label_502654;
        }
    }
    ctx->pc = 0x50262Cu;
    // 0x50262c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50262cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x502630: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x502630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502634: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x502634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x502638: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x502638u;
    SET_GPR_U32(ctx, 31, 0x502640u);
    ctx->pc = 0x50263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502638u;
    // 0x50263c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x502638u, 0x502640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502640u;
label_502640:
    // 0x502640: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x502640u;
    {
        const bool branch_taken_0x502640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x502640) {
            ctx->pc = 0x502654u;
            goto label_502654;
        }
    }
    ctx->pc = 0x502648u;
label_502648:
    // 0x502648: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x502648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50264c: 0xc14080c  jal         func_502030
    ctx->pc = 0x50264Cu;
    SET_GPR_U32(ctx, 31, 0x502654u);
    ctx->pc = 0x502650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50264Cu;
    // 0x502650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x502030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x502030u, 0x50264Cu, 0x502654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502654u;
label_502654:
    // 0x502654: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x502654u;
    SET_GPR_U32(ctx, 31, 0x50265Cu);
    ctx->pc = 0x502658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502654u;
    // 0x502658: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x502654u, 0x50265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50265Cu;
label_50265c:
    // 0x50265c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x50265cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x502660: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x502660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x502664: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x502664u;
    {
        const bool branch_taken_0x502664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x502664) {
            ctx->pc = 0x5026A0u;
            goto label_5026a0;
        }
    }
    ctx->pc = 0x50266Cu;
    // 0x50266c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x50266cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502670: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x502670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x502674: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x502674u;
    {
        const bool branch_taken_0x502674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502674u;
        // 0x502678: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502674) {
            ctx->pc = 0x5026A0u;
            goto label_5026a0;
        }
    }
    ctx->pc = 0x50267Cu;
    // 0x50267c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50267cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x502680: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x502680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x502684: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x502684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x502688: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x502688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50268c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x50268cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x502690: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x502690u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x502694: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x502694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x502698: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x502698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x50269c: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x50269cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
label_5026a0:
    // 0x5026a0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5026A0u;
    SET_GPR_U32(ctx, 31, 0x5026A8u);
    ctx->pc = 0x5026A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5026A0u;
    // 0x5026a4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5026A0u, 0x5026A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5026A8u;
label_5026a8:
    // 0x5026a8: 0x2442ff48  addiu       $v0, $v0, -0xB8
    ctx->pc = 0x5026a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967112));
    // 0x5026ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5026acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5026b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5026b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5026b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5026B4u;
    {
        const bool branch_taken_0x5026b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5026B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5026B4u;
        // 0x5026b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5026b4) {
            ctx->pc = 0x5026E0u;
            goto label_5026e0;
        }
    }
    ctx->pc = 0x5026BCu;
    // 0x5026bc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5026bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5026c0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5026c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5026c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5026C4u;
    {
        const bool branch_taken_0x5026c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5026C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5026C4u;
        // 0x5026c8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5026c4) {
            ctx->pc = 0x5026DCu;
            goto label_5026dc;
        }
    }
    ctx->pc = 0x5026CCu;
    // 0x5026cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5026ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5026d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5026d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5026d4: 0xc1684d2  jal         func_5A1348
    ctx->pc = 0x5026D4u;
    SET_GPR_U32(ctx, 31, 0x5026DCu);
    ctx->pc = 0x5026D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5026D4u;
    // 0x5026d8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1348u, 0x5026D4u, 0x5026DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5026DCu;
label_5026dc:
    // 0x5026dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5026dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5026e0:
    // 0x5026e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5026e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5026e4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5026e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5026e8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5026e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5026ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5026ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5026f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5026f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5026f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5026f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5026f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5026f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5026fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5026fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x502700: 0x3e00008  jr          $ra
    ctx->pc = 0x502700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502700u;
        // 0x502704: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502708u;
    // 0x502708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x502708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50270c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x50270cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x502710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x502710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x502714: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x502714u;
    SET_GPR_U32(ctx, 31, 0x50271Cu);
    ctx->pc = 0x502718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502714u;
    // 0x502718: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x502714u, 0x50271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50271Cu;
label_50271c:
    // 0x50271c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50271Cu;
    {
        const bool branch_taken_0x50271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50271c) {
            ctx->pc = 0x502734u;
            goto label_502734;
        }
    }
    ctx->pc = 0x502724u;
    // 0x502724: 0xc16da34  jal         func_5B68D0
    ctx->pc = 0x502724u;
    SET_GPR_U32(ctx, 31, 0x50272Cu);
    ctx->pc = 0x5B68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68D0u, 0x502724u, 0x50272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50272Cu;
label_50272c:
    // 0x50272c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50272Cu;
    {
        const bool branch_taken_0x50272c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50272Cu;
        // 0x502730: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50272c) {
            ctx->pc = 0x502760u;
            goto label_502760;
        }
    }
    ctx->pc = 0x502734u;
label_502734:
    // 0x502734: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x502734u;
    SET_GPR_U32(ctx, 31, 0x50273Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x502734u, 0x50273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50273Cu;
label_50273c:
    // 0x50273c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x50273Cu;
    SET_GPR_U32(ctx, 31, 0x502744u);
    ctx->pc = 0x502740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50273Cu;
    // 0x502740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x50273Cu, 0x502744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502744u;
label_502744:
    // 0x502744: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x502744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x502748: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x502748u;
    {
        const bool branch_taken_0x502748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502748u;
        // 0x50274c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502748) {
            ctx->pc = 0x502760u;
            goto label_502760;
        }
    }
    ctx->pc = 0x502750u;
    // 0x502750: 0xc1a0600  jal         func_681800
    ctx->pc = 0x502750u;
    SET_GPR_U32(ctx, 31, 0x502758u);
    ctx->pc = 0x502754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502750u;
    // 0x502754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681800u, 0x502750u, 0x502758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502758u;
label_502758:
    // 0x502758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x502758u;
    {
        const bool branch_taken_0x502758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502758u;
        // 0x50275c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502758) {
            ctx->pc = 0x502764u;
            goto label_502764;
        }
    }
    ctx->pc = 0x502760u;
label_502760:
    // 0x502760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x502760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_502764:
    // 0x502764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502768: 0x3e00008  jr          $ra
    ctx->pc = 0x502768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502768u;
        // 0x50276c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502770u;
    // 0x502770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x502770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x502774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x502774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x502778: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x502778u;
    SET_GPR_U32(ctx, 31, 0x502780u);
    ctx->pc = 0x50277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502778u;
    // 0x50277c: 0x8c840324  lw          $a0, 0x324($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x502778u, 0x502780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502780u;
label_502780:
    // 0x502780: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x502780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x502784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502788: 0x38420062  xori        $v0, $v0, 0x62
    ctx->pc = 0x502788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)98);
    // 0x50278c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x50278cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x502790: 0x3e00008  jr          $ra
    ctx->pc = 0x502790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502790u;
        // 0x502794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502798u;
}
