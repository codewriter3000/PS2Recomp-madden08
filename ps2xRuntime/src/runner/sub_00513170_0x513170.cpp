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

// Function: sub_00513170
// Address: 0x513170 - 0x513530
void sub_00513170_0x513170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00513170_0x513170");
#endif

    switch (ctx->pc) {
        case 0x513184u: goto label_513184;
        case 0x513198u: goto label_513198;
        case 0x5131b4u: goto label_5131b4;
        case 0x5132b4u: goto label_5132b4;
        case 0x5132fcu: goto label_5132fc;
        case 0x51337cu: goto label_51337c;
        case 0x5133b4u: goto label_5133b4;
        case 0x513408u: goto label_513408;
        case 0x513420u: goto label_513420;
        case 0x51349cu: goto label_51349c;
        case 0x5134b0u: goto label_5134b0;
        case 0x5134ccu: goto label_5134cc;
        case 0x513514u: goto label_513514;
        default: break;
    }

    ctx->pc = 0x513170u;

    // 0x513170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x513170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x513174: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x513174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x513178: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x513178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51317c: 0xc144c3c  jal         func_5130F0
    ctx->pc = 0x51317Cu;
    SET_GPR_U32(ctx, 31, 0x513184u);
    ctx->pc = 0x513180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51317Cu;
    // 0x513180: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5130F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5130F0u, 0x51317Cu, 0x513184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513184u;
label_513184:
    // 0x513184: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x513184u;
    {
        const bool branch_taken_0x513184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513184u;
        // 0x513188: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513184) {
            ctx->pc = 0x5131BCu;
            goto label_5131bc;
        }
    }
    ctx->pc = 0x51318Cu;
    // 0x51318c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51318cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513190: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x513190u;
    SET_GPR_U32(ctx, 31, 0x513198u);
    ctx->pc = 0x513194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513190u;
    // 0x513194: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x513190u, 0x513198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513198u;
label_513198:
    // 0x513198: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x513198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x51319c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x51319cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5131a0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5131a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5131a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5131a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5131a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5131a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5131ac: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5131ACu;
    SET_GPR_U32(ctx, 31, 0x5131B4u);
    ctx->pc = 0x5131B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5131ACu;
    // 0x5131b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5131ACu, 0x5131B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5131B4u;
label_5131b4:
    // 0x5131b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5131B4u;
    {
        const bool branch_taken_0x5131b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5131B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5131B4u;
        // 0x5131b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5131b4) {
            ctx->pc = 0x5131C0u;
            goto label_5131c0;
        }
    }
    ctx->pc = 0x5131BCu;
label_5131bc:
    // 0x5131bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5131bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5131c0:
    // 0x5131c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5131c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5131c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5131c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5131c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5131C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5131CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5131C8u;
        // 0x5131cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5131C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5131D0u;
    // 0x5131d0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5131d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5131d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5131d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5131d8: 0x90e20318  lbu         $v0, 0x318($a3)
    ctx->pc = 0x5131d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 792)));
    // 0x5131dc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5131DCu;
    {
        const bool branch_taken_0x5131dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5131E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5131DCu;
        // 0x5131e0: 0x24e60150  addiu       $a2, $a3, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5131dc) {
            ctx->pc = 0x5131F0u;
            goto label_5131f0;
        }
    }
    ctx->pc = 0x5131E4u;
    // 0x5131e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5131e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5131e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5131E8u;
    {
        const bool branch_taken_0x5131e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5131ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5131E8u;
        // 0x5131ec: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5131e8) {
            ctx->pc = 0x5131F4u;
            goto label_5131f4;
        }
    }
    ctx->pc = 0x5131F0u;
label_5131f0:
    // 0x5131f0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x5131f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
label_5131f4:
    // 0x5131f4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5131f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5131f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5131f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5131fc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x5131fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x513200: 0x90e30225  lbu         $v1, 0x225($a3)
    ctx->pc = 0x513200u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 549)));
    // 0x513204: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x513204u;
    {
        const bool branch_taken_0x513204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x513208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513204u;
        // 0x513208: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513204) {
            ctx->pc = 0x513210u;
            goto label_513210;
        }
    }
    ctx->pc = 0x51320Cu;
    // 0x51320c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x51320cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_513210:
    // 0x513210: 0xa0c2000c  sb          $v0, 0xC($a2)
    ctx->pc = 0x513210u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x513214: 0xc4e00218  lwc1        $f0, 0x218($a3)
    ctx->pc = 0x513214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x513218: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x513218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51321c: 0xa0c0000d  sb          $zero, 0xD($a2)
    ctx->pc = 0x51321cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x513220: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x513220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513224: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x513224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x513228: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x513228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x51322c: 0x8ce401c8  lw          $a0, 0x1C8($a3)
    ctx->pc = 0x51322cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x513230: 0xa0e30215  sb          $v1, 0x215($a3)
    ctx->pc = 0x513230u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x513234: 0xa0e50214  sb          $a1, 0x214($a3)
    ctx->pc = 0x513234u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x513238: 0xace4020c  sw          $a0, 0x20C($a3)
    ctx->pc = 0x513238u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 524), GPR_U32(ctx, 4));
    // 0x51323c: 0xace40210  sw          $a0, 0x210($a3)
    ctx->pc = 0x51323cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 528), GPR_U32(ctx, 4));
    // 0x513240: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x513240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x513244: 0x3e00008  jr          $ra
    ctx->pc = 0x513244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513244u;
        // 0x513248: 0xe4e00208  swc1        $f0, 0x208($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 520), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51324Cu;
    // 0x51324c: 0x0  nop
    ctx->pc = 0x51324cu;
    // NOP
    // 0x513250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x513250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x513254: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x513254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x513258: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x513258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51325c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51325cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513260: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x513260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x513264: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x513264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51326c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x513270: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x513270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x513274: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x513274u;
    {
        const bool branch_taken_0x513274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x513278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513274u;
        // 0x513278: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513274) {
            ctx->pc = 0x5132A0u;
            goto label_5132a0;
        }
    }
    ctx->pc = 0x51327Cu;
    // 0x51327c: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x51327cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x513280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513284: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x513284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x513288: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x513288u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x51328c: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x51328cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x513290: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x513290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513294: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x513294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x513298: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x513298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51329c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51329cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_5132a0:
    // 0x5132a0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x5132a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x5132a4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5132a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5132a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5132a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5132ac: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5132ACu;
    SET_GPR_U32(ctx, 31, 0x5132B4u);
    ctx->pc = 0x5132B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5132ACu;
    // 0x5132b0: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5132ACu, 0x5132B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5132B4u;
label_5132b4:
    // 0x5132b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5132b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5132b8: 0x240300da  addiu       $v1, $zero, 0xDA
    ctx->pc = 0x5132b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x5132bc: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5132BCu;
    {
        const bool branch_taken_0x5132bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5132bc) {
            ctx->pc = 0x5132C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5132BCu;
            // 0x5132c0: 0x8e020150  lw          $v0, 0x150($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5132D0u;
            goto label_5132d0;
        }
    }
    ctx->pc = 0x5132C4u;
    // 0x5132c4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x5132c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5132c8: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x5132c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x5132cc: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x5132ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_5132d0:
    // 0x5132d0: 0x1c400024  bgtz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5132D0u;
    {
        const bool branch_taken_0x5132d0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5132D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132D0u;
        // 0x5132d4: 0x9223000d  lbu         $v1, 0xD($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132d0) {
            ctx->pc = 0x513364u;
            goto label_513364;
        }
    }
    ctx->pc = 0x5132D8u;
    // 0x5132d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5132D8u;
    {
        const bool branch_taken_0x5132d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5132DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132D8u;
        // 0x5132dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132d8) {
            ctx->pc = 0x5132F0u;
            goto label_5132f0;
        }
    }
    ctx->pc = 0x5132E0u;
    // 0x5132e0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5132E0u;
    {
        const bool branch_taken_0x5132e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5132E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132E0u;
        // 0x5132e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132e0) {
            ctx->pc = 0x513328u;
            goto label_513328;
        }
    }
    ctx->pc = 0x5132E8u;
    // 0x5132e8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5132E8u;
    {
        const bool branch_taken_0x5132e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5132ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5132E8u;
        // 0x5132ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5132e8) {
            ctx->pc = 0x513384u;
            goto label_513384;
        }
    }
    ctx->pc = 0x5132F0u;
label_5132f0:
    // 0x5132f0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x5132f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5132f4: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x5132F4u;
    SET_GPR_U32(ctx, 31, 0x5132FCu);
    ctx->pc = 0x5132F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5132F4u;
    // 0x5132f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x5132F4u, 0x5132FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5132FCu;
label_5132fc:
    // 0x5132fc: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x5132fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x513300: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x513300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x513304: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513304u;
    {
        const bool branch_taken_0x513304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x513304) {
            ctx->pc = 0x513308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513304u;
            // 0x513308: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513314u;
            goto label_513314;
        }
    }
    ctx->pc = 0x51330Cu;
    // 0x51330c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513310: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x513310u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
label_513314:
    // 0x513314: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x513314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x513318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51331c: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x51331cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x513320: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x513320u;
    {
        const bool branch_taken_0x513320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513320u;
        // 0x513324: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513320) {
            ctx->pc = 0x51337Cu;
            goto label_51337c;
        }
    }
    ctx->pc = 0x513328u;
label_513328:
    // 0x513328: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x513328u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51332c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x51332cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513330: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x513330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x513334: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x513334u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x513338: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x513338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51333c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x51333cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x513340: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x513340u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x513344: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x513344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x513348: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x513348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51334c: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x51334cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x513350: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x513350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513354: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x513354u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x513358: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x513358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x51335c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51335Cu;
    {
        const bool branch_taken_0x51335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51335Cu;
        // 0x513360: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51335c) {
            ctx->pc = 0x51337Cu;
            goto label_51337c;
        }
    }
    ctx->pc = 0x513364u;
label_513364:
    // 0x513364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513368: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513368u;
    {
        const bool branch_taken_0x513368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513368u;
        // 0x51336c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513368) {
            ctx->pc = 0x513380u;
            goto label_513380;
        }
    }
    ctx->pc = 0x513370u;
    // 0x513370: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x513370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x513374: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x513374u;
    SET_GPR_U32(ctx, 31, 0x51337Cu);
    ctx->pc = 0x513378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513374u;
    // 0x513378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x513374u, 0x51337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51337Cu;
label_51337c:
    // 0x51337c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x51337cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_513380:
    // 0x513380: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x513380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_513384:
    // 0x513384: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x513384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513388: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x513388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51338c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51338cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513390: 0x3e00008  jr          $ra
    ctx->pc = 0x513390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513390u;
        // 0x513394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513398u;
    // 0x513398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x513398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51339c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51339cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5133a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5133a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5133a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5133a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5133a8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5133a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5133ac: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5133ACu;
    SET_GPR_U32(ctx, 31, 0x5133B4u);
    ctx->pc = 0x5133B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5133ACu;
    // 0x5133b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5133ACu, 0x5133B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5133B4u;
label_5133b4:
    // 0x5133b4: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5133b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5133b8: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5133b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5133bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5133bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5133c0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5133C0u;
    {
        const bool branch_taken_0x5133c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5133C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5133C0u;
        // 0x5133c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5133c0) {
            ctx->pc = 0x513428u;
            goto label_513428;
        }
    }
    ctx->pc = 0x5133C8u;
    // 0x5133c8: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x5133c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x5133cc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x5133ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5133d0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5133d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5133d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5133D4u;
    {
        const bool branch_taken_0x5133d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5133D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5133D4u;
        // 0x5133d8: 0xa2030215  sb          $v1, 0x215($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5133d4) {
            ctx->pc = 0x5133F0u;
            goto label_5133f0;
        }
    }
    ctx->pc = 0x5133DCu;
    // 0x5133dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5133dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5133e0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5133e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5133e4: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x5133e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x5133e8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5133e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5133ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5133ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_5133f0:
    // 0x5133f0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5133f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5133f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5133f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5133f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5133F8u;
    {
        const bool branch_taken_0x5133f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5133FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5133F8u;
        // 0x5133fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5133f8) {
            ctx->pc = 0x513410u;
            goto label_513410;
        }
    }
    ctx->pc = 0x513400u;
    // 0x513400: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x513400u;
    SET_GPR_U32(ctx, 31, 0x513408u);
    ctx->pc = 0x513404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513400u;
    // 0x513404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x513400u, 0x513408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513408u;
label_513408:
    // 0x513408: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x513408u;
    {
        const bool branch_taken_0x513408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x513408) {
            ctx->pc = 0x51340Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513408u;
            // 0x51340c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5134B4u;
            goto label_5134b4;
        }
    }
    ctx->pc = 0x513410u;
label_513410:
    // 0x513410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513414: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x513414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513418: 0xc151888  jal         func_546220
    ctx->pc = 0x513418u;
    SET_GPR_U32(ctx, 31, 0x513420u);
    ctx->pc = 0x51341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513418u;
    // 0x51341c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x513418u, 0x513420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513420u;
label_513420:
    // 0x513420: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x513420u;
    {
        const bool branch_taken_0x513420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513420u;
        // 0x513424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513420) {
            ctx->pc = 0x5134D4u;
            goto label_5134d4;
        }
    }
    ctx->pc = 0x513428u;
label_513428:
    // 0x513428: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x513428u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x51342c: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x51342cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x513430: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x513430u;
    {
        const bool branch_taken_0x513430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513430u;
        // 0x513434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513430) {
            ctx->pc = 0x513450u;
            goto label_513450;
        }
    }
    ctx->pc = 0x513438u;
    // 0x513438: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x513438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51343c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x51343cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513440: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x513440u;
    {
        const bool branch_taken_0x513440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x513444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513440u;
        // 0x513444: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513440) {
            ctx->pc = 0x513478u;
            goto label_513478;
        }
    }
    ctx->pc = 0x513448u;
    // 0x513448: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x513448u;
    {
        const bool branch_taken_0x513448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513448u;
        // 0x51344c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513448) {
            ctx->pc = 0x513480u;
            goto label_513480;
        }
    }
    ctx->pc = 0x513450u;
label_513450:
    // 0x513450: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x513450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x513454: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513454u;
    {
        const bool branch_taken_0x513454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513454u;
        // 0x513458: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513454) {
            ctx->pc = 0x51346Cu;
            goto label_51346c;
        }
    }
    ctx->pc = 0x51345Cu;
    // 0x51345c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x51345cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513460: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x513460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x513464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x513464u;
    {
        const bool branch_taken_0x513464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513464u;
        // 0x513468: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513464) {
            ctx->pc = 0x513480u;
            goto label_513480;
        }
    }
    ctx->pc = 0x51346Cu;
label_51346c:
    // 0x51346c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51346Cu;
    {
        const bool branch_taken_0x51346c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51346c) {
            ctx->pc = 0x513480u;
            goto label_513480;
        }
    }
    ctx->pc = 0x513474u;
    // 0x513474: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513478:
    // 0x513478: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x513478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51347c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x51347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513480:
    // 0x513480: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x513480u;
    {
        const bool branch_taken_0x513480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x513480) {
            ctx->pc = 0x5134C4u;
            goto label_5134c4;
        }
    }
    ctx->pc = 0x513488u;
    // 0x513488: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x513488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x51348c: 0x1446000d  bne         $v0, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x51348Cu;
    {
        const bool branch_taken_0x51348c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x51348c) {
            ctx->pc = 0x5134C4u;
            goto label_5134c4;
        }
    }
    ctx->pc = 0x513494u;
    // 0x513494: 0xc144a80  jal         func_512A00
    ctx->pc = 0x513494u;
    SET_GPR_U32(ctx, 31, 0x51349Cu);
    ctx->pc = 0x513498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513494u;
    // 0x513498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x513494u, 0x51349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51349Cu;
label_51349c:
    // 0x51349c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x51349Cu;
    {
        const bool branch_taken_0x51349c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5134A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51349Cu;
        // 0x5134a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51349c) {
            ctx->pc = 0x5134C4u;
            goto label_5134c4;
        }
    }
    ctx->pc = 0x5134A4u;
    // 0x5134a4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5134a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5134a8: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x5134A8u;
    SET_GPR_U32(ctx, 31, 0x5134B0u);
    ctx->pc = 0x5134ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5134A8u;
    // 0x5134ac: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x5134A8u, 0x5134B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5134B0u;
label_5134b0:
    // 0x5134b0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5134b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5134b4:
    // 0x5134b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5134b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5134b8: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x5134b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x5134bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5134BCu;
    {
        const bool branch_taken_0x5134bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5134C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5134BCu;
        // 0x5134c0: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5134bc) {
            ctx->pc = 0x5134D4u;
            goto label_5134d4;
        }
    }
    ctx->pc = 0x5134C4u;
label_5134c4:
    // 0x5134c4: 0xc151b24  jal         func_546C90
    ctx->pc = 0x5134C4u;
    SET_GPR_U32(ctx, 31, 0x5134CCu);
    ctx->pc = 0x5134C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5134C4u;
    // 0x5134c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x5134C4u, 0x5134CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5134CCu;
label_5134cc:
    // 0x5134cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5134CCu;
    {
        const bool branch_taken_0x5134cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5134D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5134CCu;
        // 0x5134d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5134cc) {
            ctx->pc = 0x5134D8u;
            goto label_5134d8;
        }
    }
    ctx->pc = 0x5134D4u;
label_5134d4:
    // 0x5134d4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5134d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5134d8:
    // 0x5134d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5134d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5134dc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5134dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5134e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5134E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5134E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5134E0u;
        // 0x5134e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5134E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5134E8u;
    // 0x5134e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5134e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5134ec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5134ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5134f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5134f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5134f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5134f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5134f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5134f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5134fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5134fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x513500: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x513500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x513504: 0x8c440324  lw          $a0, 0x324($v0)
    ctx->pc = 0x513504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x513508: 0x8c450328  lw          $a1, 0x328($v0)
    ctx->pc = 0x513508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x51350c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51350Cu;
    SET_GPR_U32(ctx, 31, 0x513514u);
    ctx->pc = 0x513510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51350Cu;
    // 0x513510: 0x8c46032c  lw          $a2, 0x32C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51350Cu, 0x513514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513514u;
label_513514:
    // 0x513514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x513518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51351c: 0x3e00008  jr          $ra
    ctx->pc = 0x51351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51351Cu;
        // 0x513520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51351Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513524u;
    // 0x513524: 0x0  nop
    ctx->pc = 0x513524u;
    // NOP
    // 0x513528: 0x3e00008  jr          $ra
    ctx->pc = 0x513528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513528u;
        // 0x51352c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513530u;
}
