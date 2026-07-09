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

// Function: FUN_006ec218
// Address: 0x6ec218 - 0x6ec4d8
void FUN_006ec218_0x6ec218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec218_0x6ec218");
#endif

    switch (ctx->pc) {
        case 0x6ec268u: goto label_6ec268;
        case 0x6ec280u: goto label_6ec280;
        case 0x6ec294u: goto label_6ec294;
        case 0x6ec2a4u: goto label_6ec2a4;
        case 0x6ec2b4u: goto label_6ec2b4;
        case 0x6ec2c8u: goto label_6ec2c8;
        case 0x6ec2dcu: goto label_6ec2dc;
        case 0x6ec2f0u: goto label_6ec2f0;
        case 0x6ec304u: goto label_6ec304;
        case 0x6ec318u: goto label_6ec318;
        case 0x6ec424u: goto label_6ec424;
        case 0x6ec434u: goto label_6ec434;
        case 0x6ec444u: goto label_6ec444;
        case 0x6ec48cu: goto label_6ec48c;
        default: break;
    }

    ctx->pc = 0x6ec218u;

    // 0x6ec218: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x6ec218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x6ec21c: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x6ec21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x6ec220: 0xafa40100  sw          $a0, 0x100($sp)
    ctx->pc = 0x6ec220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
    // 0x6ec224: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x6ec224u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec228: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x6ec228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x6ec22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec230: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x6ec230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x6ec234: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x6ec234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x6ec238: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x6ec238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x6ec23c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x6ec23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x6ec240: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x6ec240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x6ec244: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x6ec244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x6ec248: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x6ec248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x6ec24c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x6ec24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x6ec250: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x6ec250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6ec254: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x6EC254u;
    {
        const bool branch_taken_0x6ec254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC254u;
        // 0x6ec258: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec254) {
            ctx->pc = 0x6EC4A4u;
            goto label_6ec4a4;
        }
    }
    ctx->pc = 0x6EC25Cu;
    // 0x6ec25c: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x6ec25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6ec260: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x6ec260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x6ec264: 0x8fa60104  lw          $a2, 0x104($sp)
    ctx->pc = 0x6ec264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_6ec268:
    // 0x6ec268: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ec268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ec26c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x6ec26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6ec270: 0x24459e30  addiu       $a1, $v0, -0x61D0
    ctx->pc = 0x6ec270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x6ec274: 0x24d00001  addiu       $s0, $a2, 0x1
    ctx->pc = 0x6ec274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6ec278: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC278u;
    SET_GPR_U32(ctx, 31, 0x6EC280u);
    ctx->pc = 0x6EC27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC278u;
    // 0x6ec27c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC278u, 0x6EC280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC280u;
label_6ec280:
    // 0x6ec280: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ec280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ec284: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x6ec284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x6ec288: 0x24c59e38  addiu       $a1, $a2, -0x61C8
    ctx->pc = 0x6ec288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942264));
    // 0x6ec28c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC28Cu;
    SET_GPR_U32(ctx, 31, 0x6EC294u);
    ctx->pc = 0x6EC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC28Cu;
    // 0x6ec290: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC28Cu, 0x6EC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC294u;
label_6ec294:
    // 0x6ec294: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x6ec294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x6ec298: 0x2785c6d0  addiu       $a1, $gp, -0x3930
    ctx->pc = 0x6ec298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952656));
    // 0x6ec29c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC29Cu;
    SET_GPR_U32(ctx, 31, 0x6EC2A4u);
    ctx->pc = 0x6EC2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC29Cu;
    // 0x6ec2a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC29Cu, 0x6EC2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC2A4u;
label_6ec2a4:
    // 0x6ec2a4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x6ec2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x6ec2a8: 0x2785c6d8  addiu       $a1, $gp, -0x3928
    ctx->pc = 0x6ec2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952664));
    // 0x6ec2ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC2ACu;
    SET_GPR_U32(ctx, 31, 0x6EC2B4u);
    ctx->pc = 0x6EC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC2ACu;
    // 0x6ec2b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC2ACu, 0x6EC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC2B4u;
label_6ec2b4:
    // 0x6ec2b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ec2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ec2b8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x6ec2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6ec2bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ec2bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec2c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC2C0u;
    SET_GPR_U32(ctx, 31, 0x6EC2C8u);
    ctx->pc = 0x6EC2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC2C0u;
    // 0x6ec2c4: 0x24459e50  addiu       $a1, $v0, -0x61B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC2C0u, 0x6EC2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC2C8u;
label_6ec2c8:
    // 0x6ec2c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ec2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ec2cc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x6ec2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6ec2d0: 0x24c59e58  addiu       $a1, $a2, -0x61A8
    ctx->pc = 0x6ec2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942296));
    // 0x6ec2d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC2D4u;
    SET_GPR_U32(ctx, 31, 0x6EC2DCu);
    ctx->pc = 0x6EC2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC2D4u;
    // 0x6ec2d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC2D4u, 0x6EC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC2DCu;
label_6ec2dc:
    // 0x6ec2dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ec2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ec2e0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x6ec2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x6ec2e4: 0x24459e60  addiu       $a1, $v0, -0x61A0
    ctx->pc = 0x6ec2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x6ec2e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC2E8u;
    SET_GPR_U32(ctx, 31, 0x6EC2F0u);
    ctx->pc = 0x6EC2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC2E8u;
    // 0x6ec2ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC2E8u, 0x6EC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC2F0u;
label_6ec2f0:
    // 0x6ec2f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ec2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ec2f4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x6ec2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6ec2f8: 0x24a59e68  addiu       $a1, $a1, -0x6198
    ctx->pc = 0x6ec2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942312));
    // 0x6ec2fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC2FCu;
    SET_GPR_U32(ctx, 31, 0x6EC304u);
    ctx->pc = 0x6EC300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC2FCu;
    // 0x6ec300: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC2FCu, 0x6EC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC304u;
label_6ec304:
    // 0x6ec304: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ec304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ec308: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x6ec308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x6ec30c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ec30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec310: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC310u;
    SET_GPR_U32(ctx, 31, 0x6EC318u);
    ctx->pc = 0x6EC314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC310u;
    // 0x6ec314: 0x24a59e70  addiu       $a1, $a1, -0x6190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC310u, 0x6EC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC318u;
label_6ec318:
    // 0x6ec318: 0x8fa60104  lw          $a2, 0x104($sp)
    ctx->pc = 0x6ec318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x6ec31c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6ec31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6ec320: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ec320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ec324: 0x27d1000c  addiu       $s1, $fp, 0xC
    ctx->pc = 0x6ec324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x6ec328: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x6ec328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ec32c: 0x2445ed30  addiu       $a1, $v0, -0x12D0
    ctx->pc = 0x6ec32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962480));
    // 0x6ec330: 0xafb00104  sw          $s0, 0x104($sp)
    ctx->pc = 0x6ec330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 16));
    // 0x6ec334: 0x27d20010  addiu       $s2, $fp, 0x10
    ctx->pc = 0x6ec334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x6ec338: 0x8fb800e0  lw          $t8, 0xE0($sp)
    ctx->pc = 0x6ec338u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ec33c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec340: 0x8fb900f0  lw          $t9, 0xF0($sp)
    ctx->pc = 0x6ec340u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ec344: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x6ec344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6ec348: 0x3c31021  addu        $v0, $fp, $v1
    ctx->pc = 0x6ec348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x6ec34c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x6ec34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ec350: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x6ec350u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x6ec354: 0xc4430004  lwc1        $f3, 0x4($v0)
    ctx->pc = 0x6ec354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6ec358: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ec358u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec35c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ec35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec360: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x6ec360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ec364: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ec364u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6ec368: 0x440c1000  mfc1        $t4, $f2
    ctx->pc = 0x6ec368u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x6ec36c: 0x8c6e0014  lw          $t6, 0x14($v1)
    ctx->pc = 0x6ec36cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6ec370: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x6ec370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6ec374: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ec374u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ec378: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6ec378u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6ec37c: 0x806f0014  lb          $t7, 0x14($v1)
    ctx->pc = 0x6ec37cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6ec380: 0x90730016  lbu         $s3, 0x16($v1)
    ctx->pc = 0x6ec380u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x6ec384: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ec384u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ec388: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x6ec388u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x6ec38c: 0x90740015  lbu         $s4, 0x15($v1)
    ctx->pc = 0x6ec38cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x6ec390: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ec390u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ec394: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x6ec394u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x6ec398: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6ec398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6ec39c: 0x8fb500b0  lw          $s5, 0xB0($sp)
    ctx->pc = 0x6ec39cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ec3a0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x6ec3a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6ec3a4: 0x8fb600c0  lw          $s6, 0xC0($sp)
    ctx->pc = 0x6ec3a4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6ec3a8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6ec3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6ec3ac: 0xe6e02  srl         $t5, $t6, 24
    ctx->pc = 0x6ec3acu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x6ec3b0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6ec3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ec3b4: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x6ec3b4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x6ec3b8: 0x8fb700d0  lw          $s7, 0xD0($sp)
    ctx->pc = 0x6ec3b8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6ec3bc: 0xc6403  sra         $t4, $t4, 16
    ctx->pc = 0x6ec3bcu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 16));
    // 0x6ec3c0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6ec3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6ec3c4: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x6ec3c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x6ec3c8: 0xe7702  srl         $t6, $t6, 28
    ctx->pc = 0x6ec3c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 28));
    // 0x6ec3cc: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x6ec3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ec3d0: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x6ec3d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ec3d4: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x6ec3d4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x6ec3d8: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x6ec3d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ec3dc: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x6ec3dcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x6ec3e0: 0x8fab0090  lw          $t3, 0x90($sp)
    ctx->pc = 0x6ec3e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ec3e4: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x6ec3e4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x6ec3e8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x6ec3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x6ec3ec: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x6ec3ecu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    // 0x6ec3f0: 0xafb80008  sw          $t8, 0x8($sp)
    ctx->pc = 0x6ec3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 24));
    // 0x6ec3f4: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x6ec3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x6ec3f8: 0xafb90018  sw          $t9, 0x18($sp)
    ctx->pc = 0x6ec3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 25));
    // 0x6ec3fc: 0xafb30030  sw          $s3, 0x30($sp)
    ctx->pc = 0x6ec3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
    // 0x6ec400: 0xafb50038  sw          $s5, 0x38($sp)
    ctx->pc = 0x6ec400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 21));
    // 0x6ec404: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x6ec404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x6ec408: 0xafb60048  sw          $s6, 0x48($sp)
    ctx->pc = 0x6ec408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 22));
    // 0x6ec40c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x6ec40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x6ec410: 0xafb70058  sw          $s7, 0x58($sp)
    ctx->pc = 0x6ec410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 23));
    // 0x6ec414: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x6ec414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x6ec418: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec41c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC41Cu;
    SET_GPR_U32(ctx, 31, 0x6EC424u);
    ctx->pc = 0x6EC420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC41Cu;
    // 0x6ec420: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC41Cu, 0x6EC424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC424u;
label_6ec424:
    // 0x6ec424: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x6ec424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6ec428: 0x2785c6d0  addiu       $a1, $gp, -0x3930
    ctx->pc = 0x6ec428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952656));
    // 0x6ec42c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC42Cu;
    SET_GPR_U32(ctx, 31, 0x6EC434u);
    ctx->pc = 0x6EC430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC42Cu;
    // 0x6ec430: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC42Cu, 0x6EC434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC434u;
label_6ec434:
    // 0x6ec434: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x6ec434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x6ec438: 0x2785c6d8  addiu       $a1, $gp, -0x3928
    ctx->pc = 0x6ec438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952664));
    // 0x6ec43c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EC43Cu;
    SET_GPR_U32(ctx, 31, 0x6EC444u);
    ctx->pc = 0x6EC440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC43Cu;
    // 0x6ec440: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EC43Cu, 0x6EC444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC444u;
label_6ec444:
    // 0x6ec444: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x6ec444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ec448: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6ec448u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6ec44c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x6ec44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ec450: 0x24c5edb0  addiu       $a1, $a2, -0x1250
    ctx->pc = 0x6ec450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962608));
    // 0x6ec454: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ec454u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6ec458: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x6ec458u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x6ec45c: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec45cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec460: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ec460u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ec464: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x6ec464u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x6ec468: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x6ec468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ec46c: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x6ec46cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ec470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec474: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x6ec474u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x6ec478: 0x8fab0100  lw          $t3, 0x100($sp)
    ctx->pc = 0x6ec478u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ec47c: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x6ec47cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x6ec480: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x6ec480u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x6ec484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC484u;
    SET_GPR_U32(ctx, 31, 0x6EC48Cu);
    ctx->pc = 0x6EC488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC484u;
    // 0x6ec488: 0xa5603  sra         $t2, $t2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC484u, 0x6EC48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC48Cu;
label_6ec48c:
    // 0x6ec48c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ec48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec490: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x6ec490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6ec494: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x6ec494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x6ec498: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x6ec498u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6ec49c: 0x1460ff72  bnez        $v1, . + 4 + (-0x8E << 2)
    ctx->pc = 0x6EC49Cu;
    {
        const bool branch_taken_0x6ec49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC49Cu;
        // 0x6ec4a0: 0x8fa60104  lw          $a2, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec49c) {
            ctx->pc = 0x6EC268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec268;
        }
    }
    ctx->pc = 0x6EC4A4u;
label_6ec4a4:
    // 0x6ec4a4: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x6ec4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6ec4a8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6ec4a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec4ac: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x6ec4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6ec4b0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x6ec4b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6ec4b4: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x6ec4b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6ec4b8: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x6ec4b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6ec4bc: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x6ec4bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6ec4c0: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x6ec4c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6ec4c4: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x6ec4c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6ec4c8: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x6ec4c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ec4cc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x6ec4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ec4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC4D0u;
        // 0x6ec4d4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC4D8u;
}
