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

// Function: sub_005892E8
// Address: 0x5892e8 - 0x5893b8
void sub_005892E8_0x5892e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005892E8_0x5892e8");
#endif

    switch (ctx->pc) {
        case 0x589318u: goto label_589318;
        case 0x589328u: goto label_589328;
        case 0x589358u: goto label_589358;
        case 0x58936cu: goto label_58936c;
        case 0x589378u: goto label_589378;
        default: break;
    }

    ctx->pc = 0x5892e8u;

    // 0x5892e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5892e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5892ec: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x5892ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x5892f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5892f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5892f4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5892f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5892f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5892f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5892fc: 0x248420a8  addiu       $a0, $a0, 0x20A8
    ctx->pc = 0x5892fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    // 0x589300: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x589300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x589304: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x589304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x589308: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x589308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x58930c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58930cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x589310: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x589310u;
    SET_GPR_U32(ctx, 31, 0x589318u);
    ctx->pc = 0x589314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589310u;
    // 0x589314: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x589310u, 0x589318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589318u;
label_589318:
    // 0x589318: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x589318u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58931c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x58931cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x589320: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x589320u;
    SET_GPR_U32(ctx, 31, 0x589328u);
    ctx->pc = 0x589324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589320u;
    // 0x589324: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x589320u, 0x589328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589328u;
label_589328:
    // 0x589328: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x589328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x58932c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x58932cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x589330: 0x8c636dc8  lw          $v1, 0x6DC8($v1)
    ctx->pc = 0x589330u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906DC8u));
    // 0x589334: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x589334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x589338: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x589338u;
    {
        const bool branch_taken_0x589338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589338u;
        // 0x58933c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589338) {
            ctx->pc = 0x589398u;
            goto label_589398;
        }
    }
    ctx->pc = 0x589340u;
    // 0x589340: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x589340u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x589344: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x589344u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x589348: 0x26946dc8  addiu       $s4, $s4, 0x6DC8
    ctx->pc = 0x589348u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 28104));
    // 0x58934c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x58934cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x589350: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x589350u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x589354: 0x0  nop
    ctx->pc = 0x589354u;
    // NOP
label_589358:
    // 0x589358: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x589358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58935c: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x58935cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x589360: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x589360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589364: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x589364u;
    SET_GPR_U32(ctx, 31, 0x58936Cu);
    ctx->pc = 0x589368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589364u;
    // 0x589368: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x589364u, 0x58936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58936Cu;
label_58936c:
    // 0x58936c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x58936cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x589370: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x589370u;
    SET_GPR_U32(ctx, 31, 0x589378u);
    ctx->pc = 0x589374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589370u;
    // 0x589374: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x589370u, 0x589378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589378u;
label_589378:
    // 0x589378: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x589378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x58937c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x58937cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x589380: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x589380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x589384: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x589384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x589388: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x589388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58938c: 0x1471fff2  bne         $v1, $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x58938Cu;
    {
        const bool branch_taken_0x58938c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x589390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58938Cu;
        // 0x589390: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58938c) {
            ctx->pc = 0x589358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_589358;
        }
    }
    ctx->pc = 0x589394u;
    // 0x589394: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x589394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_589398:
    // 0x589398: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x589398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58939c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x58939cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5893a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5893a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5893a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5893a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5893a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5893a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5893ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5893ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5893B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893ACu;
        // 0x5893b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5893ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5893B4u;
    // 0x5893b4: 0x0  nop
    ctx->pc = 0x5893b4u;
    // NOP
}
