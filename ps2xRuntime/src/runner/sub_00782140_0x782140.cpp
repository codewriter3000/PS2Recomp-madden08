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

// Function: sub_00782140
// Address: 0x782140 - 0x782248
void sub_00782140_0x782140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00782140_0x782140");
#endif

    switch (ctx->pc) {
        case 0x782140u: goto label_782140;
        case 0x782144u: goto label_782144;
        case 0x782148u: goto label_782148;
        case 0x78214cu: goto label_78214c;
        case 0x782150u: goto label_782150;
        case 0x782154u: goto label_782154;
        case 0x782158u: goto label_782158;
        case 0x78215cu: goto label_78215c;
        case 0x782160u: goto label_782160;
        case 0x782164u: goto label_782164;
        case 0x782168u: goto label_782168;
        case 0x78216cu: goto label_78216c;
        case 0x782170u: goto label_782170;
        case 0x782174u: goto label_782174;
        case 0x782178u: goto label_782178;
        case 0x78217cu: goto label_78217c;
        case 0x782180u: goto label_782180;
        case 0x782184u: goto label_782184;
        case 0x782188u: goto label_782188;
        case 0x78218cu: goto label_78218c;
        case 0x782190u: goto label_782190;
        case 0x782194u: goto label_782194;
        case 0x782198u: goto label_782198;
        case 0x78219cu: goto label_78219c;
        case 0x7821a0u: goto label_7821a0;
        case 0x7821a4u: goto label_7821a4;
        case 0x7821a8u: goto label_7821a8;
        case 0x7821acu: goto label_7821ac;
        case 0x7821b0u: goto label_7821b0;
        case 0x7821b4u: goto label_7821b4;
        case 0x7821b8u: goto label_7821b8;
        case 0x7821bcu: goto label_7821bc;
        case 0x7821c0u: goto label_7821c0;
        case 0x7821c4u: goto label_7821c4;
        case 0x7821c8u: goto label_7821c8;
        case 0x7821ccu: goto label_7821cc;
        case 0x7821d0u: goto label_7821d0;
        case 0x7821d4u: goto label_7821d4;
        case 0x7821d8u: goto label_7821d8;
        case 0x7821dcu: goto label_7821dc;
        case 0x7821e0u: goto label_7821e0;
        case 0x7821e4u: goto label_7821e4;
        case 0x7821e8u: goto label_7821e8;
        case 0x7821ecu: goto label_7821ec;
        case 0x7821f0u: goto label_7821f0;
        case 0x7821f4u: goto label_7821f4;
        case 0x7821f8u: goto label_7821f8;
        case 0x7821fcu: goto label_7821fc;
        case 0x782200u: goto label_782200;
        case 0x782204u: goto label_782204;
        case 0x782208u: goto label_782208;
        case 0x78220cu: goto label_78220c;
        case 0x782210u: goto label_782210;
        case 0x782214u: goto label_782214;
        case 0x782218u: goto label_782218;
        case 0x78221cu: goto label_78221c;
        case 0x782220u: goto label_782220;
        case 0x782224u: goto label_782224;
        case 0x782228u: goto label_782228;
        case 0x78222cu: goto label_78222c;
        case 0x782230u: goto label_782230;
        case 0x782234u: goto label_782234;
        case 0x782238u: goto label_782238;
        case 0x78223cu: goto label_78223c;
        case 0x782240u: goto label_782240;
        case 0x782244u: goto label_782244;
        default: break;
    }

    ctx->pc = 0x782140u;

label_782140:
    // 0x782140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x782140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_782144:
    // 0x782144: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x782144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_782148:
    // 0x782148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x782148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_78214c:
    // 0x78214c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x78214cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_782150:
    // 0x782150: 0x8c82a478  lw          $v0, -0x5B88($a0)
    ctx->pc = 0x782150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294943864)));
label_782154:
    // 0x782154: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x782154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_782158:
    // 0x782158: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_78215c:
    if (ctx->pc == 0x78215Cu) {
        ctx->pc = 0x78215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782158u;
        // 0x78215c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x782160u;
        goto label_782160;
    }
    ctx->pc = 0x782158u;
    {
        const bool branch_taken_0x782158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782158u;
        // 0x78215c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782158) {
            ctx->pc = 0x782184u;
            goto label_782184;
        }
    }
    ctx->pc = 0x782160u;
label_782160:
    // 0x782160: 0x8e02a478  lw          $v0, -0x5B88($s0)
    ctx->pc = 0x782160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943864)));
label_782164:
    // 0x782164: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x782164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_782168:
    // 0x782168: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x782168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_78216c:
    // 0x78216c: 0x60f809  jalr        $v1
label_782170:
    if (ctx->pc == 0x782170u) {
        ctx->pc = 0x782170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78216Cu;
        // 0x782170: 0xae02a478  sw          $v0, -0x5B88($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294943864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x782174u;
        goto label_782174;
    }
    ctx->pc = 0x78216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x782174u);
        ctx->pc = 0x782170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78216Cu;
        // 0x782170: 0xae02a478  sw          $v0, -0x5B88($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294943864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78216Cu, 0x782174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x782174u;
label_782174:
    // 0x782174: 0x8e02a478  lw          $v0, -0x5B88($s0)
    ctx->pc = 0x782174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943864)));
label_782178:
    // 0x782178: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x782178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_78217c:
    // 0x78217c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_782180:
    if (ctx->pc == 0x782180u) {
        ctx->pc = 0x782180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78217Cu;
        // 0x782180: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x782184u;
        goto label_782184;
    }
    ctx->pc = 0x78217Cu;
    {
        const bool branch_taken_0x78217c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x782180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78217Cu;
        // 0x782180: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78217c) {
            ctx->pc = 0x782168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_782168;
        }
    }
    ctx->pc = 0x782184u;
label_782184:
    // 0x782184: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x782184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_782188:
    // 0x782188: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x782188u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78218c:
    // 0x78218c: 0x3e00008  jr          $ra
label_782190:
    if (ctx->pc == 0x782190u) {
        ctx->pc = 0x782190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78218Cu;
        // 0x782190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x782194u;
        goto label_782194;
    }
    ctx->pc = 0x78218Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78218Cu;
        // 0x782190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78218Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782194u;
label_782194:
    // 0x782194: 0x0  nop
    ctx->pc = 0x782194u;
    // NOP
label_782198:
    // 0x782198: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x782198u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_78219c:
    // 0x78219c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78219cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7821a0:
    // 0x7821a0: 0x8ce551a4  lw          $a1, 0x51A4($a3)
    ctx->pc = 0x7821a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20900)));
label_7821a4:
    // 0x7821a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7821a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7821a8:
    // 0x7821a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7821a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7821ac:
    // 0x7821ac: 0x24e351a4  addiu       $v1, $a3, 0x51A4
    ctx->pc = 0x7821acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 20900));
label_7821b0:
    // 0x7821b0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x7821b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_7821b4:
    // 0x7821b4: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
label_7821b8:
    if (ctx->pc == 0x7821B8u) {
        ctx->pc = 0x7821B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7821B4u;
        // 0x7821b8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7821BCu;
        goto label_7821bc;
    }
    ctx->pc = 0x7821B4u;
    {
        const bool branch_taken_0x7821b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7821B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7821B4u;
        // 0x7821b8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7821b4) {
            ctx->pc = 0x7821FCu;
            goto label_7821fc;
        }
    }
    ctx->pc = 0x7821BCu;
label_7821bc:
    // 0x7821bc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7821bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7821c0:
    // 0x7821c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7821c4:
    if (ctx->pc == 0x7821C4u) {
        ctx->pc = 0x7821C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7821C0u;
        // 0x7821c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7821C8u;
        goto label_7821c8;
    }
    ctx->pc = 0x7821C0u;
    {
        const bool branch_taken_0x7821c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7821C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7821C0u;
        // 0x7821c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7821c0) {
            ctx->pc = 0x7821FCu;
            goto label_7821fc;
        }
    }
    ctx->pc = 0x7821C8u;
label_7821c8:
    // 0x7821c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7821c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7821cc:
    // 0x7821cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7821ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7821d0:
    // 0x7821d0: 0x24e451a4  addiu       $a0, $a3, 0x51A4
    ctx->pc = 0x7821d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 20900));
label_7821d4:
    // 0x7821d4: 0x0  nop
    ctx->pc = 0x7821d4u;
    // NOP
label_7821d8:
    // 0x7821d8: 0x64a30001  daddiu      $v1, $a1, 0x1
    ctx->pc = 0x7821d8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_7821dc:
    // 0x7821dc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7821dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7821e0:
    // 0x7821e0: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x7821e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
label_7821e4:
    // 0x7821e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7821e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_7821e8:
    // 0x7821e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7821e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7821ec:
    // 0x7821ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7821ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7821f0:
    // 0x7821f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7821f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7821f4:
    // 0x7821f4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
label_7821f8:
    if (ctx->pc == 0x7821F8u) {
        ctx->pc = 0x7821F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7821F4u;
        // 0x7821f8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7821FCu;
        goto label_7821fc;
    }
    ctx->pc = 0x7821F4u;
    {
        const bool branch_taken_0x7821f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7821f4) {
            ctx->pc = 0x7821F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7821F4u;
            // 0x7821f8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7821D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7821d8;
        }
    }
    ctx->pc = 0x7821FCu;
label_7821fc:
    // 0x7821fc: 0x5883c  dsll32      $s1, $a1, 0
    ctx->pc = 0x7821fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) << (32 + 0));
label_782200:
    // 0x782200: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x782200u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
label_782204:
    // 0x782204: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_782208:
    if (ctx->pc == 0x782208u) {
        ctx->pc = 0x782208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782204u;
        // 0x782208: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78220Cu;
        goto label_78220c;
    }
    ctx->pc = 0x782204u;
    {
        const bool branch_taken_0x782204 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x782208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782204u;
        // 0x782208: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782204) {
            ctx->pc = 0x782234u;
            goto label_782234;
        }
    }
    ctx->pc = 0x78220Cu;
label_78220c:
    // 0x78220c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x78220cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_782210:
    // 0x782210: 0x244251a4  addiu       $v0, $v0, 0x51A4
    ctx->pc = 0x782210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20900));
label_782214:
    // 0x782214: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x782214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_782218:
    // 0x782218: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x782218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78221c:
    // 0x78221c: 0x0  nop
    ctx->pc = 0x78221cu;
    // NOP
label_782220:
    // 0x782220: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x782220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_782224:
    // 0x782224: 0x40f809  jalr        $v0
label_782228:
    if (ctx->pc == 0x782228u) {
        ctx->pc = 0x782228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782224u;
        // 0x782228: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78222Cu;
        goto label_78222c;
    }
    ctx->pc = 0x782224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78222Cu);
        ctx->pc = 0x782228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782224u;
        // 0x782228: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782224u, 0x78222Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78222Cu;
label_78222c:
    // 0x78222c: 0x5620fffc  bnel        $s1, $zero, . + 4 + (-0x4 << 2)
label_782230:
    if (ctx->pc == 0x782230u) {
        ctx->pc = 0x782230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78222Cu;
        // 0x782230: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x782234u;
        goto label_782234;
    }
    ctx->pc = 0x78222Cu;
    {
        const bool branch_taken_0x78222c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x78222c) {
            ctx->pc = 0x782230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78222Cu;
            // 0x782230: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_782220;
        }
    }
    ctx->pc = 0x782234u;
label_782234:
    // 0x782234: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x782234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_782238:
    // 0x782238: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x782238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_78223c:
    // 0x78223c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78223cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_782240:
    // 0x782240: 0x3e00008  jr          $ra
label_782244:
    if (ctx->pc == 0x782244u) {
        ctx->pc = 0x782244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782240u;
        // 0x782244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x782248u;
        goto label_fallthrough_0x782240;
    }
    ctx->pc = 0x782240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782240u;
        // 0x782244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x782240:
    ctx->pc = 0x782248u;
}
