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

// Function: FUN_00821928
// Address: 0x821928 - 0x8219f4
void FUN_00821928_0x821928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00821928_0x821928");
#endif

    switch (ctx->pc) {
        case 0x821928u: goto label_821928;
        case 0x82192cu: goto label_82192c;
        case 0x821930u: goto label_821930;
        case 0x821934u: goto label_821934;
        case 0x821938u: goto label_821938;
        case 0x82193cu: goto label_82193c;
        case 0x821940u: goto label_821940;
        case 0x821944u: goto label_821944;
        case 0x821948u: goto label_821948;
        case 0x82194cu: goto label_82194c;
        case 0x821950u: goto label_821950;
        case 0x821954u: goto label_821954;
        case 0x821958u: goto label_821958;
        case 0x82195cu: goto label_82195c;
        case 0x821960u: goto label_821960;
        case 0x821964u: goto label_821964;
        case 0x821968u: goto label_821968;
        case 0x82196cu: goto label_82196c;
        case 0x821970u: goto label_821970;
        case 0x821974u: goto label_821974;
        case 0x821978u: goto label_821978;
        case 0x82197cu: goto label_82197c;
        case 0x821980u: goto label_821980;
        case 0x821984u: goto label_821984;
        case 0x821988u: goto label_821988;
        case 0x82198cu: goto label_82198c;
        case 0x821990u: goto label_821990;
        case 0x821994u: goto label_821994;
        case 0x821998u: goto label_821998;
        case 0x82199cu: goto label_82199c;
        case 0x8219a0u: goto label_8219a0;
        case 0x8219a4u: goto label_8219a4;
        case 0x8219a8u: goto label_8219a8;
        case 0x8219acu: goto label_8219ac;
        case 0x8219b0u: goto label_8219b0;
        case 0x8219b4u: goto label_8219b4;
        case 0x8219b8u: goto label_8219b8;
        case 0x8219bcu: goto label_8219bc;
        case 0x8219c0u: goto label_8219c0;
        case 0x8219c4u: goto label_8219c4;
        case 0x8219c8u: goto label_8219c8;
        case 0x8219ccu: goto label_8219cc;
        case 0x8219d0u: goto label_8219d0;
        case 0x8219d4u: goto label_8219d4;
        case 0x8219d8u: goto label_8219d8;
        case 0x8219dcu: goto label_8219dc;
        case 0x8219e0u: goto label_8219e0;
        case 0x8219e4u: goto label_8219e4;
        case 0x8219e8u: goto label_8219e8;
        case 0x8219ecu: goto label_8219ec;
        case 0x8219f0u: goto label_8219f0;
        default: break;
    }

    ctx->pc = 0x821928u;

label_821928:
    // 0x821928: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x821928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_82192c:
    // 0x82192c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x82192cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_821930:
    // 0x821930: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x821930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_821934:
    // 0x821934: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x821934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_821938:
    // 0x821938: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x821938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_82193c:
    // 0x82193c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x82193cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_821940:
    // 0x821940: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x821940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_821944:
    // 0x821944: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x821944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_821948:
    // 0x821948: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x821948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_82194c:
    // 0x82194c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_821950:
    if (ctx->pc == 0x821950u) {
        ctx->pc = 0x821950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82194Cu;
        // 0x821950: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x821954u;
        goto label_821954;
    }
    ctx->pc = 0x82194Cu;
    {
        const bool branch_taken_0x82194c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x821950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82194Cu;
        // 0x821950: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82194c) {
            ctx->pc = 0x821974u;
            goto label_821974;
        }
    }
    ctx->pc = 0x821954u;
label_821954:
    // 0x821954: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_821958:
    if (ctx->pc == 0x821958u) {
        ctx->pc = 0x821958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821954u;
        // 0x821958: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82195Cu;
        goto label_82195c;
    }
    ctx->pc = 0x821954u;
    {
        const bool branch_taken_0x821954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x821958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821954u;
        // 0x821958: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821954) {
            ctx->pc = 0x8219BCu;
            goto label_8219bc;
        }
    }
    ctx->pc = 0x82195Cu;
label_82195c:
    // 0x82195c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x82195cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_821960:
    // 0x821960: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x821960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_821964:
    // 0x821964: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_821968:
    if (ctx->pc == 0x821968u) {
        ctx->pc = 0x82196Cu;
        goto label_82196c;
    }
    ctx->pc = 0x821964u;
    {
        const bool branch_taken_0x821964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x821964) {
            ctx->pc = 0x8219ACu;
            goto label_8219ac;
        }
    }
    ctx->pc = 0x82196Cu;
label_82196c:
    // 0x82196c: 0x10000014  b           . + 4 + (0x14 << 2)
label_821970:
    if (ctx->pc == 0x821970u) {
        ctx->pc = 0x821970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82196Cu;
        // 0x821970: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821974u;
        goto label_821974;
    }
    ctx->pc = 0x82196Cu;
    {
        const bool branch_taken_0x82196c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x821970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82196Cu;
        // 0x821970: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82196c) {
            ctx->pc = 0x8219C0u;
            goto label_8219c0;
        }
    }
    ctx->pc = 0x821974u;
label_821974:
    // 0x821974: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x821974u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_821978:
    // 0x821978: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x821978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_82197c:
    // 0x82197c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_821980:
    if (ctx->pc == 0x821980u) {
        ctx->pc = 0x821980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82197Cu;
        // 0x821980: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x821984u;
        goto label_821984;
    }
    ctx->pc = 0x82197Cu;
    {
        const bool branch_taken_0x82197c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82197c) {
            ctx->pc = 0x821980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82197Cu;
            // 0x821980: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8219C0u;
            goto label_8219c0;
        }
    }
    ctx->pc = 0x821984u;
label_821984:
    // 0x821984: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x821984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_821988:
    // 0x821988: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x821988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_82198c:
    // 0x82198c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x82198cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_821990:
    // 0x821990: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x821990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_821994:
    // 0x821994: 0x40f809  jalr        $v0
label_821998:
    if (ctx->pc == 0x821998u) {
        ctx->pc = 0x821998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821994u;
        // 0x821998: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82199Cu;
        goto label_82199c;
    }
    ctx->pc = 0x821994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x82199Cu);
        ctx->pc = 0x821998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821994u;
        // 0x821998: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821994u, 0x82199Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x82199Cu;
label_82199c:
    // 0x82199c: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x82199cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8219a0:
    // 0x8219a0: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8219a0u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8219a4:
    // 0x8219a4: 0x10000005  b           . + 4 + (0x5 << 2)
label_8219a8:
    if (ctx->pc == 0x8219A8u) {
        ctx->pc = 0x8219A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8219A4u;
        // 0x8219a8: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8219ACu;
        goto label_8219ac;
    }
    ctx->pc = 0x8219A4u;
    {
        const bool branch_taken_0x8219a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8219A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8219A4u;
        // 0x8219a8: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8219a4) {
            ctx->pc = 0x8219BCu;
            goto label_8219bc;
        }
    }
    ctx->pc = 0x8219ACu;
label_8219ac:
    // 0x8219ac: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x8219acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_8219b0:
    // 0x8219b0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x8219b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_8219b4:
    // 0x8219b4: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x8219b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_8219b8:
    // 0x8219b8: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x8219b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_8219bc:
    // 0x8219bc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x8219bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8219c0:
    // 0x8219c0: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_8219c4:
    if (ctx->pc == 0x8219C4u) {
        ctx->pc = 0x8219C8u;
        goto label_8219c8;
    }
    ctx->pc = 0x8219C0u;
    {
        const bool branch_taken_0x8219c0 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x8219c0) {
            ctx->pc = 0x8219D0u;
            goto label_8219d0;
        }
    }
    ctx->pc = 0x8219C8u;
label_8219c8:
    // 0x8219c8: 0xc207df4  jal         func_81F7D0
label_8219cc:
    if (ctx->pc == 0x8219CCu) {
        ctx->pc = 0x8219D0u;
        goto label_8219d0;
    }
    ctx->pc = 0x8219C8u;
    SET_GPR_U32(ctx, 31, 0x8219D0u);
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x8219C8u, 0x8219D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8219D0u;
label_8219d0:
    // 0x8219d0: 0xc208626  jal         func_821898
label_8219d4:
    if (ctx->pc == 0x8219D4u) {
        ctx->pc = 0x8219D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8219D0u;
        // 0x8219d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8219D8u;
        goto label_8219d8;
    }
    ctx->pc = 0x8219D0u;
    SET_GPR_U32(ctx, 31, 0x8219D8u);
    ctx->pc = 0x8219D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8219D0u;
    // 0x8219d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821898u, 0x8219D0u, 0x8219D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8219D8u;
label_8219d8:
    // 0x8219d8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8219d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_8219dc:
    // 0x8219dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8219dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8219e0:
    // 0x8219e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8219e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8219e4:
    // 0x8219e4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8219e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8219e8:
    // 0x8219e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8219e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8219ec:
    // 0x8219ec: 0x3e00008  jr          $ra
label_8219f0:
    if (ctx->pc == 0x8219F0u) {
        ctx->pc = 0x8219F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8219ECu;
        // 0x8219f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8219F4u;
        goto label_fallthrough_0x8219ec;
    }
    ctx->pc = 0x8219ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8219F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8219ECu;
        // 0x8219f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8219ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8219ec:
    ctx->pc = 0x8219F4u;
}
