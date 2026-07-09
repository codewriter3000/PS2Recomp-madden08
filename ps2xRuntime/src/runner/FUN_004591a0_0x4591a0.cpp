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

// Function: FUN_004591a0
// Address: 0x4591a0 - 0x459270
void FUN_004591a0_0x4591a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004591a0_0x4591a0");
#endif

    switch (ctx->pc) {
        case 0x4591a0u: goto label_4591a0;
        case 0x4591a4u: goto label_4591a4;
        case 0x4591a8u: goto label_4591a8;
        case 0x4591acu: goto label_4591ac;
        case 0x4591b0u: goto label_4591b0;
        case 0x4591b4u: goto label_4591b4;
        case 0x4591b8u: goto label_4591b8;
        case 0x4591bcu: goto label_4591bc;
        case 0x4591c0u: goto label_4591c0;
        case 0x4591c4u: goto label_4591c4;
        case 0x4591c8u: goto label_4591c8;
        case 0x4591ccu: goto label_4591cc;
        case 0x4591d0u: goto label_4591d0;
        case 0x4591d4u: goto label_4591d4;
        case 0x4591d8u: goto label_4591d8;
        case 0x4591dcu: goto label_4591dc;
        case 0x4591e0u: goto label_4591e0;
        case 0x4591e4u: goto label_4591e4;
        case 0x4591e8u: goto label_4591e8;
        case 0x4591ecu: goto label_4591ec;
        case 0x4591f0u: goto label_4591f0;
        case 0x4591f4u: goto label_4591f4;
        case 0x4591f8u: goto label_4591f8;
        case 0x4591fcu: goto label_4591fc;
        case 0x459200u: goto label_459200;
        case 0x459204u: goto label_459204;
        case 0x459208u: goto label_459208;
        case 0x45920cu: goto label_45920c;
        case 0x459210u: goto label_459210;
        case 0x459214u: goto label_459214;
        case 0x459218u: goto label_459218;
        case 0x45921cu: goto label_45921c;
        case 0x459220u: goto label_459220;
        case 0x459224u: goto label_459224;
        case 0x459228u: goto label_459228;
        case 0x45922cu: goto label_45922c;
        case 0x459230u: goto label_459230;
        case 0x459234u: goto label_459234;
        case 0x459238u: goto label_459238;
        case 0x45923cu: goto label_45923c;
        case 0x459240u: goto label_459240;
        case 0x459244u: goto label_459244;
        case 0x459248u: goto label_459248;
        case 0x45924cu: goto label_45924c;
        case 0x459250u: goto label_459250;
        case 0x459254u: goto label_459254;
        case 0x459258u: goto label_459258;
        case 0x45925cu: goto label_45925c;
        case 0x459260u: goto label_459260;
        case 0x459264u: goto label_459264;
        case 0x459268u: goto label_459268;
        case 0x45926cu: goto label_45926c;
        default: break;
    }

    ctx->pc = 0x4591a0u;

label_4591a0:
    // 0x4591a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4591a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_4591a4:
    // 0x4591a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4591a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4591a8:
    // 0x4591a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4591a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4591ac:
    // 0x4591ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4591acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_4591b0:
    // 0x4591b0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4591b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4591b4:
    // 0x4591b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4591b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4591b8:
    // 0x4591b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4591b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4591bc:
    // 0x4591bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4591bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_4591c0:
    // 0x4591c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4591c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4591c4:
    // 0x4591c4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4591c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_4591c8:
    // 0x4591c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4591c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4591cc:
    // 0x4591cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4591ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4591d0:
    // 0x4591d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4591d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4591d4:
    // 0x4591d4: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x4591d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4591d8:
    // 0x4591d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4591d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4591dc:
    // 0x4591dc: 0x8e49001c  lw          $t1, 0x1C($s2)
    ctx->pc = 0x4591dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_4591e0:
    // 0x4591e0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x4591e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_4591e4:
    // 0x4591e4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x4591e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_4591e8:
    // 0x4591e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4591e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4591ec:
    // 0x4591ec: 0x40f809  jalr        $v0
label_4591f0:
    if (ctx->pc == 0x4591F0u) {
        ctx->pc = 0x4591F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4591ECu;
        // 0x4591f0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4591F4u;
        goto label_4591f4;
    }
    ctx->pc = 0x4591ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4591F4u);
        ctx->pc = 0x4591F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4591ECu;
        // 0x4591f0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4591ECu, 0x4591F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4591F4u;
label_4591f4:
    // 0x4591f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4591f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4591f8:
    // 0x4591f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4591f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4591fc:
    // 0x4591fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4591fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_459200:
    // 0x459200: 0xc1eb55c  jal         func_7AD570
label_459204:
    if (ctx->pc == 0x459204u) {
        ctx->pc = 0x459204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459200u;
        // 0x459204: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459208u;
        goto label_459208;
    }
    ctx->pc = 0x459200u;
    SET_GPR_U32(ctx, 31, 0x459208u);
    ctx->pc = 0x459204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459200u;
    // 0x459204: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x459200u, 0x459208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459208u;
label_459208:
    // 0x459208: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x459208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_45920c:
    // 0x45920c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x45920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_459210:
    // 0x459210: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x459210u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_459214:
    // 0x459214: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x459214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459218:
    // 0x459218: 0xc0f713c  jal         func_3DC4F0
label_45921c:
    if (ctx->pc == 0x45921Cu) {
        ctx->pc = 0x45921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459218u;
        // 0x45921c: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459220u;
        goto label_459220;
    }
    ctx->pc = 0x459218u;
    SET_GPR_U32(ctx, 31, 0x459220u);
    ctx->pc = 0x45921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459218u;
    // 0x45921c: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x459218u, 0x459220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459220u;
label_459220:
    // 0x459220: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x459220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_459224:
    // 0x459224: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x459224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459228:
    // 0x459228: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x459228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_45922c:
    // 0x45922c: 0xc0f72e0  jal         func_3DCB80
label_459230:
    if (ctx->pc == 0x459230u) {
        ctx->pc = 0x459230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45922Cu;
        // 0x459230: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459234u;
        goto label_459234;
    }
    ctx->pc = 0x45922Cu;
    SET_GPR_U32(ctx, 31, 0x459234u);
    ctx->pc = 0x459230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45922Cu;
    // 0x459230: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB80u, 0x45922Cu, 0x459234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459234u;
label_459234:
    // 0x459234: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x459234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_459238:
    // 0x459238: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x459238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45923c:
    // 0x45923c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_459240:
    // 0x459240: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x459240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_459244:
    // 0x459244: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x459244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_459248:
    // 0x459248: 0x60f809  jalr        $v1
label_45924c:
    if (ctx->pc == 0x45924Cu) {
        ctx->pc = 0x45924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459248u;
        // 0x45924c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459250u;
        goto label_459250;
    }
    ctx->pc = 0x459248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x459250u);
        ctx->pc = 0x45924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459248u;
        // 0x45924c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459248u, 0x459250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459250u;
label_459250:
    // 0x459250: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x459250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_459254:
    // 0x459254: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x459254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_459258:
    // 0x459258: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x459258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45925c:
    // 0x45925c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x45925cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459260:
    // 0x459260: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x459260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_459264:
    // 0x459264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459268:
    // 0x459268: 0x3e00008  jr          $ra
label_45926c:
    if (ctx->pc == 0x45926Cu) {
        ctx->pc = 0x45926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459268u;
        // 0x45926c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459270u;
        goto label_fallthrough_0x459268;
    }
    ctx->pc = 0x459268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459268u;
        // 0x45926c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x459268:
    ctx->pc = 0x459270u;
}
