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

// Function: FUN_002c4390
// Address: 0x2c4390 - 0x2c4604
void FUN_002c4390_0x2c4390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4390_0x2c4390");
#endif

    switch (ctx->pc) {
        case 0x2c43ccu: goto label_2c43cc;
        case 0x2c43d4u: goto label_2c43d4;
        case 0x2c43dcu: goto label_2c43dc;
        case 0x2c4414u: goto label_2c4414;
        case 0x2c4430u: goto label_2c4430;
        case 0x2c4464u: goto label_2c4464;
        case 0x2c4478u: goto label_2c4478;
        case 0x2c4488u: goto label_2c4488;
        case 0x2c4494u: goto label_2c4494;
        case 0x2c44c8u: goto label_2c44c8;
        case 0x2c44d0u: goto label_2c44d0;
        case 0x2c44e0u: goto label_2c44e0;
        case 0x2c44f0u: goto label_2c44f0;
        case 0x2c4518u: goto label_2c4518;
        case 0x2c4538u: goto label_2c4538;
        case 0x2c454cu: goto label_2c454c;
        case 0x2c455cu: goto label_2c455c;
        case 0x2c456cu: goto label_2c456c;
        case 0x2c4588u: goto label_2c4588;
        case 0x2c45b0u: goto label_2c45b0;
        case 0x2c45c8u: goto label_2c45c8;
        case 0x2c45d0u: goto label_2c45d0;
        default: break;
    }

    ctx->pc = 0x2c4390u;

    // 0x2c4390: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2c4390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2c4394: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2c4394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2c4398: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x2c4398u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c439c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c439cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c43a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2c43a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2c43a4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2c43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2c43a8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2c43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2c43ac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2c43b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c43b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c43b4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2c43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2c43b8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2c43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2c43bc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2c43bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2c43c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c43c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c43c4: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C43C4u;
    SET_GPR_U32(ctx, 31, 0x2C43CCu);
    ctx->pc = 0x2C43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C43C4u;
    // 0x2c43c8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C43C4u, 0x2C43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C43CCu;
label_2c43cc:
    // 0x2c43cc: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C43CCu;
    SET_GPR_U32(ctx, 31, 0x2C43D4u);
    ctx->pc = 0x2C43D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C43CCu;
    // 0x2c43d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C43CCu, 0x2C43D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C43D4u;
label_2c43d4:
    // 0x2c43d4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C43D4u;
    SET_GPR_U32(ctx, 31, 0x2C43DCu);
    ctx->pc = 0x2C43D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C43D4u;
    // 0x2c43d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C43D4u, 0x2C43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C43DCu;
label_2c43dc:
    // 0x2c43dc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C43DCu;
    {
        const bool branch_taken_0x2c43dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43DCu;
        // 0x2c43e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43dc) {
            ctx->pc = 0x2C43F8u;
            goto label_2c43f8;
        }
    }
    ctx->pc = 0x2C43E4u;
    // 0x2c43e4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c43e8: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c43ec: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c43ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c43f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c43f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c43f4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c43f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c43f8:
    // 0x2c43f8: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2C43F8u;
    {
        const bool branch_taken_0x2c43f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C43F8u;
        // 0x2c43fc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c43f8) {
            ctx->pc = 0x2C45C8u;
            goto label_2c45c8;
        }
    }
    ctx->pc = 0x2C4400u;
    // 0x2c4400: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c4400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c4404: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x2c4404u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2c4408: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x2c4408u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c440c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x2C440Cu;
    SET_GPR_U32(ctx, 31, 0x2C4414u);
    ctx->pc = 0x2C4410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C440Cu;
    // 0x2c4410: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x2C440Cu, 0x2C4414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4414u;
label_2c4414:
    // 0x2c4414: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c4414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c4418: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c4418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c441c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c441cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2c4420: 0x26650e08  addiu       $a1, $s3, 0xE08
    ctx->pc = 0x2c4420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3592));
    // 0x2c4424: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c4424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4428: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x2C4428u;
    SET_GPR_U32(ctx, 31, 0x2C4430u);
    ctx->pc = 0x2C442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4428u;
    // 0x2c442c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x2C4428u, 0x2C4430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4430u;
label_2c4430:
    // 0x2c4430: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2c4430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2c4434: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x2c4434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x2c4438: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c4438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c443c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C443Cu;
    {
        const bool branch_taken_0x2c443c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C443Cu;
        // 0x2c4440: 0x26700a78  addiu       $s0, $s3, 0xA78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c443c) {
            ctx->pc = 0x2C4494u;
            goto label_2c4494;
        }
    }
    ctx->pc = 0x2C4444u;
    // 0x2c4444: 0x26710a84  addiu       $s1, $s3, 0xA84
    ctx->pc = 0x2c4444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2692));
    // 0x2c4448: 0x26720c74  addiu       $s2, $s3, 0xC74
    ctx->pc = 0x2c4448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3188));
    // 0x2c444c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2c444cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4450: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4454: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c4454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4458: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c4458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c445c: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x2C445Cu;
    SET_GPR_U32(ctx, 31, 0x2C4464u);
    ctx->pc = 0x2C4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C445Cu;
    // 0x2c4460: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C445Cu, 0x2C4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4464u;
label_2c4464:
    // 0x2c4464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4468: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c4468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c446c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c446cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c4470: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x2C4470u;
    SET_GPR_U32(ctx, 31, 0x2C4478u);
    ctx->pc = 0x2C4474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4470u;
    // 0x2c4474: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C4470u, 0x2C4478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4478u;
label_2c4478:
    // 0x2c4478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c447c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c447cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4480: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x2C4480u;
    SET_GPR_U32(ctx, 31, 0x2C4488u);
    ctx->pc = 0x2C4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4480u;
    // 0x2c4484: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C4480u, 0x2C4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4488u;
label_2c4488:
    // 0x2c4488: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c4488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c448c: 0xc160746  jal         func_581D18
    ctx->pc = 0x2C448Cu;
    SET_GPR_U32(ctx, 31, 0x2C4494u);
    ctx->pc = 0x2C4490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C448Cu;
    // 0x2c4490: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x2C448Cu, 0x2C4494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4494u;
label_2c4494:
    // 0x2c4494: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2c4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2c4498: 0x26630230  addiu       $v1, $s3, 0x230
    ctx->pc = 0x2c4498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 560));
    // 0x2c449c: 0x267608e4  addiu       $s6, $s3, 0x8E4
    ctx->pc = 0x2c449cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    // 0x2c44a0: 0x26720400  addiu       $s2, $s3, 0x400
    ctx->pc = 0x2c44a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x2c44a4: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x2c44a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x2c44a8: 0x2675040c  addiu       $s5, $s3, 0x40C
    ctx->pc = 0x2c44a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x2c44ac: 0x267e022c  addiu       $fp, $s3, 0x22C
    ctx->pc = 0x2c44acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 556));
    // 0x2c44b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c44b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c44b4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C44B4u;
    {
        const bool branch_taken_0x2c44b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44B4u;
        // 0x2c44b8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44b4) {
            ctx->pc = 0x2C4500u;
            goto label_2c4500;
        }
    }
    ctx->pc = 0x2C44BCu;
    // 0x2c44bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c44bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c44c0: 0x2691006c  addiu       $s1, $s4, 0x6C
    ctx->pc = 0x2c44c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x2c44c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c44c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c44c8:
    // 0x2c44c8: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x2C44C8u;
    SET_GPR_U32(ctx, 31, 0x2C44D0u);
    ctx->pc = 0x2C44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C44C8u;
    // 0x2c44cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x2C44C8u, 0x2C44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C44D0u;
label_2c44d0:
    // 0x2c44d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C44D0u;
    {
        const bool branch_taken_0x2c44d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44D0u;
        // 0x2c44d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44d0) {
            ctx->pc = 0x2C44F0u;
            goto label_2c44f0;
        }
    }
    ctx->pc = 0x2C44D8u;
    // 0x2c44d8: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x2C44D8u;
    SET_GPR_U32(ctx, 31, 0x2C44E0u);
    ctx->pc = 0x2C44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C44D8u;
    // 0x2c44dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x2C44D8u, 0x2C44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C44E0u;
label_2c44e0:
    // 0x2c44e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c44e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c44e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c44e8: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x2C44E8u;
    SET_GPR_U32(ctx, 31, 0x2C44F0u);
    ctx->pc = 0x2C44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C44E8u;
    // 0x2c44ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x2C44E8u, 0x2C44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C44F0u;
label_2c44f0:
    // 0x2c44f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c44f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c44f4: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x2c44f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c44f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2C44F8u;
    {
        const bool branch_taken_0x2c44f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C44F8u;
        // 0x2c44fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c44f8) {
            ctx->pc = 0x2C44C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c44c8;
        }
    }
    ctx->pc = 0x2C4500u;
label_2c4500:
    // 0x2c4500: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2c4500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c4504: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2c4504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c4508: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4508u;
    {
        const bool branch_taken_0x2c4508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c4508) {
            ctx->pc = 0x2C451Cu;
            goto label_2c451c;
        }
    }
    ctx->pc = 0x2C4510u;
    // 0x2c4510: 0xc12df10  jal         func_4B7C40
    ctx->pc = 0x2C4510u;
    SET_GPR_U32(ctx, 31, 0x2C4518u);
    ctx->pc = 0x2C4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4510u;
    // 0x2c4514: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7C40u, 0x2C4510u, 0x2C4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4518u;
label_2c4518:
    // 0x2c4518: 0x2b80b  movn        $s7, $zero, $v0
    ctx->pc = 0x2c4518u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_2c451c:
    // 0x2c451c: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x2C451Cu;
    {
        const bool branch_taken_0x2c451c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C451Cu;
        // 0x2c4520: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c451c) {
            ctx->pc = 0x2C454Cu;
            goto label_2c454c;
        }
    }
    ctx->pc = 0x2C4524u;
    // 0x2c4524: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c4524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4528: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2c4528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c452c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c452cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c4530: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x2C4530u;
    SET_GPR_U32(ctx, 31, 0x2C4538u);
    ctx->pc = 0x2C4534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4530u;
    // 0x2c4534: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C4530u, 0x2C4538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4538u;
label_2c4538:
    // 0x2c4538: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c4538u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c453c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4540: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c4540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4544: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x2C4544u;
    SET_GPR_U32(ctx, 31, 0x2C454Cu);
    ctx->pc = 0x2C4548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4544u;
    // 0x2c4548: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C4544u, 0x2C454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C454Cu;
label_2c454c:
    // 0x2c454c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2c454cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4554: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x2C4554u;
    SET_GPR_U32(ctx, 31, 0x2C455Cu);
    ctx->pc = 0x2C4558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4554u;
    // 0x2c4558: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C4554u, 0x2C455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C455Cu;
label_2c455c:
    // 0x2c455c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c455cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4560: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c4560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4564: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x2C4564u;
    SET_GPR_U32(ctx, 31, 0x2C456Cu);
    ctx->pc = 0x2C4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4564u;
    // 0x2c4568: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x2C4564u, 0x2C456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C456Cu;
label_2c456c:
    // 0x2c456c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2c456cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4570: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2c4570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c4574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4578: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c4578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c457c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c457cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4580: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x2C4580u;
    SET_GPR_U32(ctx, 31, 0x2C4588u);
    ctx->pc = 0x2C4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4580u;
    // 0x2c4584: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x2C4580u, 0x2C4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4588u;
label_2c4588:
    // 0x2c4588: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2c4588u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c458c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4590: 0x8e69000c  lw          $t1, 0xC($s3)
    ctx->pc = 0x2c4590u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2c4594: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c4594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4598: 0xa2620228  sb          $v0, 0x228($s3)
    ctx->pc = 0x2c4598u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 552), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c459c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c459cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c45a0: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x2c45a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x2c45a4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2c45a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c45a8: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x2C45A8u;
    SET_GPR_U32(ctx, 31, 0x2C45B0u);
    ctx->pc = 0x2C45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45A8u;
    // 0x2c45ac: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x2C45A8u, 0x2C45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45B0u;
label_2c45b0:
    // 0x2c45b0: 0x96660404  lhu         $a2, 0x404($s3)
    ctx->pc = 0x2c45b0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x2c45b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c45b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c45b8: 0xa2620229  sb          $v0, 0x229($s3)
    ctx->pc = 0x2c45b8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c45bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2c45bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c45c0: 0xc160736  jal         func_581CD8
    ctx->pc = 0x2C45C0u;
    SET_GPR_U32(ctx, 31, 0x2C45C8u);
    ctx->pc = 0x2C45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45C0u;
    // 0x2c45c4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x2C45C0u, 0x2C45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45C8u;
label_2c45c8:
    // 0x2c45c8: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C45C8u;
    SET_GPR_U32(ctx, 31, 0x2C45D0u);
    ctx->pc = 0x2C45CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C45C8u;
    // 0x2c45cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C45C8u, 0x2C45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C45D0u;
label_2c45d0:
    // 0x2c45d0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2c45d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c45d4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2c45d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c45d8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2c45d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c45dc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2c45dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c45e0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c45e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c45e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c45e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c45e8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2c45e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c45ec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2c45ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c45f0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2c45f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c45f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c45f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c45f8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x2c45f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c45fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C45FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C45FCu;
        // 0x2c4600: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C45FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4604u;
}
