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

// Function: sub_006AD230
// Address: 0x6ad230 - 0x6ad400
void sub_006AD230_0x6ad230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AD230_0x6ad230");
#endif

    switch (ctx->pc) {
        case 0x6ad2b8u: goto label_6ad2b8;
        case 0x6ad2c0u: goto label_6ad2c0;
        case 0x6ad308u: goto label_6ad308;
        case 0x6ad32cu: goto label_6ad32c;
        case 0x6ad340u: goto label_6ad340;
        case 0x6ad348u: goto label_6ad348;
        case 0x6ad354u: goto label_6ad354;
        case 0x6ad388u: goto label_6ad388;
        case 0x6ad39cu: goto label_6ad39c;
        default: break;
    }

    ctx->pc = 0x6ad230u;

    // 0x6ad230: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6ad230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6ad234: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad238: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6ad238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6ad23c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6ad23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6ad240: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6ad240u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad244: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6ad244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6ad248: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x6ad248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad24c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6ad24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6ad250: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6ad250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad254: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6ad254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6ad258: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x6ad258u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad25c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6ad25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6ad260: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x6ad260u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6ad264: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6ad264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6ad268: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6ad268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6ad26c: 0x8fb500c0  lw          $s5, 0xC0($sp)
    ctx->pc = 0x6ad26cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6ad270: 0x1080004c  beqz        $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6AD270u;
    {
        const bool branch_taken_0x6ad270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD270u;
        // 0x6ad274: 0x8fb600c8  lw          $s6, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad270) {
            ctx->pc = 0x6AD3A4u;
            goto label_6ad3a4;
        }
    }
    ctx->pc = 0x6AD278u;
    // 0x6ad278: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x6ad278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ad27c: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x6AD27Cu;
    {
        const bool branch_taken_0x6ad27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD27Cu;
        // 0x6ad280: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad27c) {
            ctx->pc = 0x6AD3A4u;
            goto label_6ad3a4;
        }
    }
    ctx->pc = 0x6AD284u;
    // 0x6ad284: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad288: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6AD288u;
    {
        const bool branch_taken_0x6ad288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD288u;
        // 0x6ad28c: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad288) {
            ctx->pc = 0x6AD3A4u;
            goto label_6ad3a4;
        }
    }
    ctx->pc = 0x6AD290u;
    // 0x6ad290: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad294: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6AD294u;
    {
        const bool branch_taken_0x6ad294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD294u;
        // 0x6ad298: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad294) {
            ctx->pc = 0x6AD3A4u;
            goto label_6ad3a4;
        }
    }
    ctx->pc = 0x6AD29Cu;
    // 0x6ad29c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6AD29Cu;
    {
        const bool branch_taken_0x6ad29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD29Cu;
        // 0x6ad2a0: 0x9383b704  lbu         $v1, -0x48FC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad29c) {
            ctx->pc = 0x6AD3A4u;
            goto label_6ad3a4;
        }
    }
    ctx->pc = 0x6AD2A4u;
    // 0x6ad2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ad2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ad2a8: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6AD2A8u;
    {
        const bool branch_taken_0x6ad2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD2A8u;
        // 0x6ad2ac: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad2a8) {
            ctx->pc = 0x6AD3A8u;
            goto label_6ad3a8;
        }
    }
    ctx->pc = 0x6AD2B0u;
    // 0x6ad2b0: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AD2B0u;
    SET_GPR_U32(ctx, 31, 0x6AD2B8u);
    ctx->pc = 0x6AD2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD2B0u;
    // 0x6ad2b4: 0x310400ff  andi        $a0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AD2B0u, 0x6AD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD2B8u;
label_6ad2b8:
    // 0x6ad2b8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AD2B8u;
    SET_GPR_U32(ctx, 31, 0x6AD2C0u);
    ctx->pc = 0x6AD2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD2B8u;
    // 0x6ad2bc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AD2B8u, 0x6AD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD2C0u;
label_6ad2c0:
    // 0x6ad2c0: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x6ad2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
    // 0x6ad2c4: 0x3c035941  lui         $v1, 0x5941
    ctx->pc = 0x6ad2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22849 << 16));
    // 0x6ad2c8: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x6ad2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x6ad2cc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x6ad2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x6ad2d0: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x6ad2d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x6ad2d4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6ad2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ad2d8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6ad2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6ad2dc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ad2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ad2e0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6ad2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ad2e4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x6ad2e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6ad2e8: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x6ad2e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6ad2ec: 0x27aa0038  addiu       $t2, $sp, 0x38
    ctx->pc = 0x6ad2ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6ad2f0: 0x27ab003c  addiu       $t3, $sp, 0x3C
    ctx->pc = 0x6ad2f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6ad2f4: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x6ad2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x6ad2f8: 0x24a53100  addiu       $a1, $a1, 0x3100
    ctx->pc = 0x6ad2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12544));
    // 0x6ad2fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ad2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AD300u;
    SET_GPR_U32(ctx, 31, 0x6AD308u);
    ctx->pc = 0x6AD304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD300u;
    // 0x6ad304: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AD300u, 0x6AD308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD308u;
label_6ad308:
    // 0x6ad308: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x6ad308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6ad30c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ad30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ad310: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6ad310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ad314: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ad314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad318: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x6ad318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x6ad31c: 0x24a58f80  addiu       $a1, $a1, -0x7080
    ctx->pc = 0x6ad31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938496));
    // 0x6ad320: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x6ad320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x6ad324: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AD324u;
    SET_GPR_U32(ctx, 31, 0x6AD32Cu);
    ctx->pc = 0x6AD328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD324u;
    // 0x6ad328: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AD324u, 0x6AD32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD32Cu;
label_6ad32c:
    // 0x6ad32c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x6ad32cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ad330: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ad330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ad334: 0x24a58f88  addiu       $a1, $a1, -0x7078
    ctx->pc = 0x6ad334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938504));
    // 0x6ad338: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AD338u;
    SET_GPR_U32(ctx, 31, 0x6AD340u);
    ctx->pc = 0x6AD33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD338u;
    // 0x6ad33c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AD338u, 0x6AD340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD340u;
label_6ad340:
    // 0x6ad340: 0xc1bc9dc  jal         func_6F2770
    ctx->pc = 0x6AD340u;
    SET_GPR_U32(ctx, 31, 0x6AD348u);
    ctx->pc = 0x6AD344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD340u;
    // 0x6ad344: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2770u, 0x6AD340u, 0x6AD348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD348u;
label_6ad348:
    // 0x6ad348: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ad348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad34c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6AD34Cu;
    SET_GPR_U32(ctx, 31, 0x6AD354u);
    ctx->pc = 0x6AD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD34Cu;
    // 0x6ad350: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6AD34Cu, 0x6AD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD354u;
label_6ad354:
    // 0x6ad354: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x6ad354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6ad358: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6ad358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ad35c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AD35Cu;
    {
        const bool branch_taken_0x6ad35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ad35c) {
            ctx->pc = 0x6AD360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AD35Cu;
            // 0x6ad360: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AD364u;
            goto label_6ad364;
        }
    }
    ctx->pc = 0x6AD364u;
label_6ad364:
    // 0x6ad364: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6ad364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ad368: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x6ad368u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ad36c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ad36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ad370: 0x24a58f90  addiu       $a1, $a1, -0x7070
    ctx->pc = 0x6ad370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938512));
    // 0x6ad374: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6ad374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad378: 0x3012  mflo        $a2
    ctx->pc = 0x6ad378u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x6ad37c: 0x3810  mfhi        $a3
    ctx->pc = 0x6ad37cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x6ad380: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AD380u;
    SET_GPR_U32(ctx, 31, 0x6AD388u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AD380u, 0x6AD388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD388u;
label_6ad388:
    // 0x6ad388: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ad388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ad38c: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x6ad38cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6ad390: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6ad390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad394: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AD394u;
    SET_GPR_U32(ctx, 31, 0x6AD39Cu);
    ctx->pc = 0x6AD398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD394u;
    // 0x6ad398: 0x24a58f98  addiu       $a1, $a1, -0x7068 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AD394u, 0x6AD39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD39Cu;
label_6ad39c:
    // 0x6ad39c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6AD39Cu;
    {
        const bool branch_taken_0x6ad39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD39Cu;
        // 0x6ad3a0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad39c) {
            ctx->pc = 0x6AD3D4u;
            goto label_6ad3d4;
        }
    }
    ctx->pc = 0x6AD3A4u;
label_6ad3a4:
    // 0x6ad3a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6ad3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6ad3a8:
    // 0x6ad3a8: 0x90828e58  lbu         $v0, -0x71A8($a0)
    ctx->pc = 0x6ad3a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294938200)));
    // 0x6ad3ac: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6ad3acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ad3b0: 0x90838e58  lbu         $v1, -0x71A8($a0)
    ctx->pc = 0x6ad3b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294938200)));
    // 0x6ad3b4: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6ad3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ad3b8: 0x90828e58  lbu         $v0, -0x71A8($a0)
    ctx->pc = 0x6ad3b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294938200)));
    // 0x6ad3bc: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x6ad3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ad3c0: 0x90838e58  lbu         $v1, -0x71A8($a0)
    ctx->pc = 0x6ad3c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294938200)));
    // 0x6ad3c4: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x6ad3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ad3c8: 0x90828e58  lbu         $v0, -0x71A8($a0)
    ctx->pc = 0x6ad3c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294938200)));
    // 0x6ad3cc: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x6ad3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ad3d0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6ad3d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ad3d4:
    // 0x6ad3d4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6ad3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ad3d8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6ad3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ad3dc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6ad3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ad3e0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6ad3e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ad3e4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6ad3e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ad3e8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6ad3e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ad3ec: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6ad3ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ad3f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6ad3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ad3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD3F4u;
        // 0x6ad3f8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD3FCu;
    // 0x6ad3fc: 0x0  nop
    ctx->pc = 0x6ad3fcu;
    // NOP
}
