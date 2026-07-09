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

// Function: sub_007E51D0
// Address: 0x7e51d0 - 0x7e52e0
void sub_007E51D0_0x7e51d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E51D0_0x7e51d0");
#endif

    switch (ctx->pc) {
        case 0x7e5258u: goto label_7e5258;
        case 0x7e529cu: goto label_7e529c;
        default: break;
    }

    ctx->pc = 0x7e51d0u;

    // 0x7e51d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7e51d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7e51d4: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x7e51d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x7e51d8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7e51d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7e51dc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7e51dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7e51e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7e51e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e51e4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7e51e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7e51e8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7e51e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e51ec: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7e51ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7e51f0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x7e51f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e51f4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7e51f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7e51f8: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7e51f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e51fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7e51fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7e5200: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7e5200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7e5204: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7e5204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7e5208: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7e5208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7e520c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e520cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e5210: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x7e5210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x7e5214: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E5214u;
    {
        const bool branch_taken_0x7e5214 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5214u;
        // 0x7e5218: 0xafa60018  sw          $a2, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5214) {
            ctx->pc = 0x7E5228u;
            goto label_7e5228;
        }
    }
    ctx->pc = 0x7E521Cu;
    // 0x7e521c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e521cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5220: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E5220u;
    {
        const bool branch_taken_0x7e5220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5220u;
        // 0x7e5224: 0x8e740044  lw          $s4, 0x44($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5220) {
            ctx->pc = 0x7E523Cu;
            goto label_7e523c;
        }
    }
    ctx->pc = 0x7E5228u;
label_7e5228:
    // 0x7e5228: 0x8e71003c  lw          $s1, 0x3C($s3)
    ctx->pc = 0x7e5228u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x7e522c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e522cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e5230: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e5230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e5234: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7E5234u;
    {
        const bool branch_taken_0x7e5234 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E5238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5234u;
        // 0x7e5238: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5234) {
            ctx->pc = 0x7E52ACu;
            goto label_7e52ac;
        }
    }
    ctx->pc = 0x7E523Cu;
label_7e523c:
    // 0x7e523c: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x7e523cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x7e5240: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E5240u;
    {
        const bool branch_taken_0x7e5240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5240u;
        // 0x7e5244: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5240) {
            ctx->pc = 0x7E52ACu;
            goto label_7e52ac;
        }
    }
    ctx->pc = 0x7E5248u;
    // 0x7e5248: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7e5248u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7e524c: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x7e524cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7e5250: 0x3652fff8  ori         $s2, $s2, 0xFFF8
    ctx->pc = 0x7e5250u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65528);
    // 0x7e5254: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x7e5254u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e5258:
    // 0x7e5258: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x7e5258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x7e525c: 0x16b20005  bne         $s5, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E525Cu;
    {
        const bool branch_taken_0x7e525c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 18));
        ctx->pc = 0x7E5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E525Cu;
        // 0x7e5260: 0x502821  addu        $a1, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e525c) {
            ctx->pc = 0x7E5274u;
            goto label_7e5274;
        }
    }
    ctx->pc = 0x7E5264u;
    // 0x7e5264: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7e5264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7e5268: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e5268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e526c: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7E526Cu;
    {
        const bool branch_taken_0x7e526c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7e526c) {
            ctx->pc = 0x7E5270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E526Cu;
            // 0x7e5270: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E52A0u;
            goto label_7e52a0;
        }
    }
    ctx->pc = 0x7E5274u;
label_7e5274:
    // 0x7e5274: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x7e5274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7e5278: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e5278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e527c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x7e527cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7e5280: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e5280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5284: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x7e5284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e5288: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7e5288u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e528c: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x7e528cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x7e5290: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x7e5290u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5294: 0xc1f8dd4  jal         func_7E3750
    ctx->pc = 0x7E5294u;
    SET_GPR_U32(ctx, 31, 0x7E529Cu);
    ctx->pc = 0x7E5298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5294u;
    // 0x7e5298: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E5294u, 0x7E529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E529Cu;
label_7e529c:
    // 0x7e529c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e529cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7e52a0:
    // 0x7e52a0: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x7e52a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x7e52a4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7E52A4u;
    {
        const bool branch_taken_0x7e52a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E52A4u;
        // 0x7e52a8: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e52a4) {
            ctx->pc = 0x7E5258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5258;
        }
    }
    ctx->pc = 0x7E52ACu;
label_7e52ac:
    // 0x7e52ac: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7e52acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e52b0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7e52b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e52b4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7e52b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e52b8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7e52b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e52bc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7e52bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e52c0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7e52c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e52c4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7e52c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e52c8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7e52c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e52cc: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7e52ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e52d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e52d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e52d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E52D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E52D4u;
        // 0x7e52d8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E52D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E52DCu;
    // 0x7e52dc: 0x0  nop
    ctx->pc = 0x7e52dcu;
    // NOP
}
