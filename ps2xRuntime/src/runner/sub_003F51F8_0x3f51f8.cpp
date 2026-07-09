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

// Function: sub_003F51F8
// Address: 0x3f51f8 - 0x3f52e0
void sub_003F51F8_0x3f51f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F51F8_0x3f51f8");
#endif

    switch (ctx->pc) {
        case 0x3f5238u: goto label_3f5238;
        case 0x3f5240u: goto label_3f5240;
        case 0x3f5254u: goto label_3f5254;
        case 0x3f526cu: goto label_3f526c;
        case 0x3f5274u: goto label_3f5274;
        case 0x3f5294u: goto label_3f5294;
        case 0x3f52a4u: goto label_3f52a4;
        default: break;
    }

    ctx->pc = 0x3f51f8u;

    // 0x3f51f8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3f51f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x3f51fc: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3f51fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x3f5200: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3f5200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x3f5204: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f5204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5208: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3f5208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x3f520c: 0x27b20044  addiu       $s2, $sp, 0x44
    ctx->pc = 0x3f520cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x3f5210: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3f5210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x3f5214: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x3f5214u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f5218: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3f5218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x3f521c: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x3f521cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x3f5220: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3f5220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x3f5224: 0x24160045  addiu       $s6, $zero, 0x45
    ctx->pc = 0x3f5224u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x3f5228: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x3f5228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x3f522c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3f522cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x3f5230: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x3f5230u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f5234: 0x0  nop
    ctx->pc = 0x3f5234u;
    // NOP
label_3f5238:
    // 0x3f5238: 0xc0fe90a  jal         func_3FA428
    ctx->pc = 0x3F5238u;
    SET_GPR_U32(ctx, 31, 0x3F5240u);
    ctx->pc = 0x3F523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5238u;
    // 0x3f523c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA428u, 0x3F5238u, 0x3F5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5240u;
label_3f5240:
    // 0x3f5240: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f5240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5244: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f5244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5248: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x3f5248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3f524c: 0xc0fe888  jal         func_3FA220
    ctx->pc = 0x3F524Cu;
    SET_GPR_U32(ctx, 31, 0x3F5254u);
    ctx->pc = 0x3F5250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F524Cu;
    // 0x3f5250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA220u, 0x3F524Cu, 0x3F5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5254u;
label_3f5254:
    // 0x3f5254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f5254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5258: 0x1a000016  blez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F5258u;
    {
        const bool branch_taken_0x3f5258 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x3F525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5258u;
        // 0x3f525c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5258) {
            ctx->pc = 0x3F52B4u;
            goto label_3f52b4;
        }
    }
    ctx->pc = 0x3F5260u;
    // 0x3f5260: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f5260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5264: 0xc0fd094  jal         func_3F4250
    ctx->pc = 0x3F5264u;
    SET_GPR_U32(ctx, 31, 0x3F526Cu);
    ctx->pc = 0x3F5268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5264u;
    // 0x3f5268: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4250u, 0x3F5264u, 0x3F526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F526Cu;
label_3f526c:
    // 0x3f526c: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F526Cu;
    SET_GPR_U32(ctx, 31, 0x3F5274u);
    ctx->pc = 0x3F5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F526Cu;
    // 0x3f5270: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F526Cu, 0x3F5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5274u;
label_3f5274:
    // 0x3f5274: 0x10560005  beq         $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F5274u;
    {
        const bool branch_taken_0x3f5274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x3F5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5274u;
        // 0x3f5278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5274) {
            ctx->pc = 0x3F528Cu;
            goto label_3f528c;
        }
    }
    ctx->pc = 0x3F527Cu;
    // 0x3f527c: 0x10550007  beq         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F527Cu;
    {
        const bool branch_taken_0x3f527c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x3f527c) {
            ctx->pc = 0x3F529Cu;
            goto label_3f529c;
        }
    }
    ctx->pc = 0x3F5284u;
    // 0x3f5284: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3F5284u;
    {
        const bool branch_taken_0x3f5284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5284) {
            ctx->pc = 0x3F52A4u;
            goto label_3f52a4;
        }
    }
    ctx->pc = 0x3F528Cu;
label_3f528c:
    // 0x3f528c: 0xc0fd318  jal         func_3F4C60
    ctx->pc = 0x3F528Cu;
    SET_GPR_U32(ctx, 31, 0x3F5294u);
    ctx->pc = 0x3F5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F528Cu;
    // 0x3f5290: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4C60u, 0x3F528Cu, 0x3F5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5294u;
label_3f5294:
    // 0x3f5294: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F5294u;
    {
        const bool branch_taken_0x3f5294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5294) {
            ctx->pc = 0x3F52A4u;
            goto label_3f52a4;
        }
    }
    ctx->pc = 0x3F529Cu;
label_3f529c:
    // 0x3f529c: 0xc0fd380  jal         func_3F4E00
    ctx->pc = 0x3F529Cu;
    SET_GPR_U32(ctx, 31, 0x3F52A4u);
    ctx->pc = 0x3F52A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F529Cu;
    // 0x3f52a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4E00u, 0x3F529Cu, 0x3F52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F52A4u;
label_3f52a4:
    // 0x3f52a4: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F52A4u;
    {
        const bool branch_taken_0x3f52a4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x3F52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F52A4u;
        // 0x3f52a8: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f52a4) {
            ctx->pc = 0x3F52B4u;
            goto label_3f52b4;
        }
    }
    ctx->pc = 0x3F52ACu;
    // 0x3f52ac: 0x1680ffe2  bnez        $s4, . + 4 + (-0x1E << 2)
    ctx->pc = 0x3F52ACu;
    {
        const bool branch_taken_0x3f52ac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f52ac) {
            ctx->pc = 0x3F5238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5238;
        }
    }
    ctx->pc = 0x3F52B4u;
label_3f52b4:
    // 0x3f52b4: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3f52b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3f52b8: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3f52b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3f52bc: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3f52bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3f52c0: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3f52c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3f52c4: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3f52c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3f52c8: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3f52c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3f52cc: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3f52ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3f52d0: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3f52d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3f52d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F52D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F52D4u;
        // 0x3f52d8: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F52D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F52DCu;
    // 0x3f52dc: 0x0  nop
    ctx->pc = 0x3f52dcu;
    // NOP
}
