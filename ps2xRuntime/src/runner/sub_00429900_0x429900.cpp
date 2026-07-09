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

// Function: sub_00429900
// Address: 0x429900 - 0x42a040
void sub_00429900_0x429900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00429900_0x429900");
#endif

    switch (ctx->pc) {
        case 0x42995cu: goto label_42995c;
        case 0x429974u: goto label_429974;
        case 0x42998cu: goto label_42998c;
        case 0x429998u: goto label_429998;
        case 0x4299a0u: goto label_4299a0;
        case 0x4299b8u: goto label_4299b8;
        case 0x4299ecu: goto label_4299ec;
        case 0x429a00u: goto label_429a00;
        case 0x429a1cu: goto label_429a1c;
        case 0x429a24u: goto label_429a24;
        case 0x429aa0u: goto label_429aa0;
        case 0x429ab0u: goto label_429ab0;
        case 0x429adcu: goto label_429adc;
        case 0x429ae4u: goto label_429ae4;
        case 0x429b50u: goto label_429b50;
        case 0x429b58u: goto label_429b58;
        case 0x429b64u: goto label_429b64;
        case 0x429b6cu: goto label_429b6c;
        case 0x429be4u: goto label_429be4;
        case 0x429bf8u: goto label_429bf8;
        case 0x429c00u: goto label_429c00;
        case 0x429c18u: goto label_429c18;
        case 0x429c3cu: goto label_429c3c;
        case 0x429c44u: goto label_429c44;
        case 0x429cacu: goto label_429cac;
        case 0x429cb4u: goto label_429cb4;
        case 0x429cc8u: goto label_429cc8;
        case 0x429d3cu: goto label_429d3c;
        case 0x429d44u: goto label_429d44;
        case 0x429d4cu: goto label_429d4c;
        case 0x429d54u: goto label_429d54;
        case 0x429d6cu: goto label_429d6c;
        case 0x429d74u: goto label_429d74;
        case 0x429d84u: goto label_429d84;
        case 0x429da0u: goto label_429da0;
        case 0x429da8u: goto label_429da8;
        case 0x429db0u: goto label_429db0;
        case 0x429db8u: goto label_429db8;
        case 0x429de8u: goto label_429de8;
        case 0x429e14u: goto label_429e14;
        case 0x429e24u: goto label_429e24;
        case 0x429e48u: goto label_429e48;
        case 0x429e54u: goto label_429e54;
        case 0x429e64u: goto label_429e64;
        case 0x429e6cu: goto label_429e6c;
        case 0x429e74u: goto label_429e74;
        case 0x429e84u: goto label_429e84;
        case 0x429ea8u: goto label_429ea8;
        case 0x429eb4u: goto label_429eb4;
        case 0x429ec0u: goto label_429ec0;
        case 0x429ec8u: goto label_429ec8;
        case 0x429ed0u: goto label_429ed0;
        case 0x429edcu: goto label_429edc;
        case 0x429ee4u: goto label_429ee4;
        case 0x429eecu: goto label_429eec;
        case 0x429f14u: goto label_429f14;
        case 0x429f20u: goto label_429f20;
        case 0x429f2cu: goto label_429f2c;
        case 0x429f34u: goto label_429f34;
        case 0x429f7cu: goto label_429f7c;
        case 0x429fecu: goto label_429fec;
        case 0x429ffcu: goto label_429ffc;
        case 0x42a018u: goto label_42a018;
        case 0x42a024u: goto label_42a024;
        case 0x42a02cu: goto label_42a02c;
        default: break;
    }

    ctx->pc = 0x429900u;

    // 0x429900: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x429900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x429904: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x429904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x429908: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x429908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x42990c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x42990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x429910: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x429910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429914: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x429914u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x429918: 0x24423af8  addiu       $v0, $v0, 0x3AF8
    ctx->pc = 0x429918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42991c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x42991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x429920: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x429920u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x429924: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x429924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x429928: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x429928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x42992c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x42992cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x429930: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x429930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x429934: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x429934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x429938: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x429938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x42993c: 0x9043002f  lbu         $v1, 0x2F($v0)
    ctx->pc = 0x42993cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943B27u));
    // 0x429940: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x429940u;
    {
        const bool branch_taken_0x429940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x429944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429940u;
        // 0x429944: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429940) {
            ctx->pc = 0x42995Cu;
            goto label_42995c;
        }
    }
    ctx->pc = 0x429948u;
    // 0x429948: 0x90420031  lbu         $v0, 0x31($v0)
    ctx->pc = 0x429948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x42994c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42994Cu;
    {
        const bool branch_taken_0x42994c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x429950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42994Cu;
        // 0x429950: 0x26b03af8  addiu       $s0, $s5, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42994c) {
            ctx->pc = 0x429960u;
            goto label_429960;
        }
    }
    ctx->pc = 0x429954u;
    // 0x429954: 0xc10a622  jal         func_429888
    ctx->pc = 0x429954u;
    SET_GPR_U32(ctx, 31, 0x42995Cu);
    ctx->pc = 0x429888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429888u, 0x429954u, 0x42995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42995Cu;
label_42995c:
    // 0x42995c: 0x26b03af8  addiu       $s0, $s5, 0x3AF8
    ctx->pc = 0x42995cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 15096));
label_429960:
    // 0x429960: 0x9202002e  lbu         $v0, 0x2E($s0)
    ctx->pc = 0x429960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x429964: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x429964u;
    {
        const bool branch_taken_0x429964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429964) {
            ctx->pc = 0x429968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429964u;
            // 0x429968: 0x9202002f  lbu         $v0, 0x2F($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 47)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4299DCu;
            goto label_4299dc;
        }
    }
    ctx->pc = 0x42996Cu;
    // 0x42996c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42996Cu;
    SET_GPR_U32(ctx, 31, 0x429974u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42996Cu, 0x429974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429974u;
label_429974:
    // 0x429974: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x429974u;
    {
        const bool branch_taken_0x429974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x429978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429974u;
        // 0x429978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429974) {
            ctx->pc = 0x429984u;
            goto label_429984;
        }
    }
    ctx->pc = 0x42997Cu;
    // 0x42997c: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x42997Cu;
    {
        const bool branch_taken_0x42997c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x429980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42997Cu;
        // 0x429980: 0xa202002e  sb          $v0, 0x2E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42997c) {
            ctx->pc = 0x429CF0u;
            goto label_429cf0;
        }
    }
    ctx->pc = 0x429984u;
label_429984:
    // 0x429984: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x429984u;
    SET_GPR_U32(ctx, 31, 0x42998Cu);
    ctx->pc = 0x429988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429984u;
    // 0x429988: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x429984u, 0x42998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42998Cu;
label_42998c:
    // 0x42998c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42998cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429990: 0x122000d7  beqz        $s1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x429990u;
    {
        const bool branch_taken_0x429990 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x429994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429990u;
        // 0x429994: 0x2412001e  addiu       $s2, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429990) {
            ctx->pc = 0x429CF0u;
            goto label_429cf0;
        }
    }
    ctx->pc = 0x429998u;
label_429998:
    // 0x429998: 0xc123d00  jal         func_48F400
    ctx->pc = 0x429998u;
    SET_GPR_U32(ctx, 31, 0x4299A0u);
    ctx->pc = 0x42999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429998u;
    // 0x42999c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x429998u, 0x4299A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4299A0u;
label_4299a0:
    // 0x4299a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4299a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4299a4: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x4299a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x4299a8: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x4299A8u;
    {
        const bool branch_taken_0x4299a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4299ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4299A8u;
        // 0x4299ac: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4299a8) {
            ctx->pc = 0x4299C4u;
            goto label_4299c4;
        }
    }
    ctx->pc = 0x4299B0u;
    // 0x4299b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4299B0u;
    SET_GPR_U32(ctx, 31, 0x4299B8u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4299B0u, 0x4299B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4299B8u;
label_4299b8:
    // 0x4299b8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4299b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4299bc: 0x106000c0  beqz        $v1, . + 4 + (0xC0 << 2)
    ctx->pc = 0x4299BCu;
    {
        const bool branch_taken_0x4299bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4299C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4299BCu;
        // 0x4299c0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4299bc) {
            ctx->pc = 0x429CC0u;
            goto label_429cc0;
        }
    }
    ctx->pc = 0x4299C4u;
label_4299c4:
    // 0x4299c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4299c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4299c8: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x4299c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4299cc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x4299CCu;
    {
        const bool branch_taken_0x4299cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4299D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4299CCu;
        // 0x4299d0: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4299cc) {
            ctx->pc = 0x429998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_429998;
        }
    }
    ctx->pc = 0x4299D4u;
    // 0x4299d4: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x4299D4u;
    {
        const bool branch_taken_0x4299d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4299D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4299D4u;
        // 0x4299d8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4299d4) {
            ctx->pc = 0x429CF8u;
            goto label_429cf8;
        }
    }
    ctx->pc = 0x4299DCu;
label_4299dc:
    // 0x4299dc: 0x544000bc  bnel        $v0, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x4299DCu;
    {
        const bool branch_taken_0x4299dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4299dc) {
            ctx->pc = 0x4299E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4299DCu;
            // 0x4299e0: 0xc6000010  lwc1        $f0, 0x10($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x429CD0u;
            goto label_429cd0;
        }
    }
    ctx->pc = 0x4299E4u;
    // 0x4299e4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4299E4u;
    SET_GPR_U32(ctx, 31, 0x4299ECu);
    ctx->pc = 0x4299E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4299E4u;
    // 0x4299e8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4299E4u, 0x4299ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4299ECu;
label_4299ec:
    // 0x4299ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4299ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4299f0: 0x12400090  beqz        $s2, . + 4 + (0x90 << 2)
    ctx->pc = 0x4299F0u;
    {
        const bool branch_taken_0x4299f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4299f0) {
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x4299F8u;
    // 0x4299f8: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x4299F8u;
    SET_GPR_U32(ctx, 31, 0x429A00u);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x4299F8u, 0x429A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429A00u;
label_429a00:
    // 0x429a00: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x429a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x429a04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x429a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x429a08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x429a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x429a0c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x429a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x429a10: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x429a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x429a14: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x429A14u;
    SET_GPR_U32(ctx, 31, 0x429A1Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x429A14u, 0x429A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429A1Cu;
label_429a1c:
    // 0x429a1c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x429A1Cu;
    SET_GPR_U32(ctx, 31, 0x429A24u);
    ctx->pc = 0x429A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429A1Cu;
    // 0x429a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x429A1Cu, 0x429A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429A24u;
label_429a24:
    // 0x429a24: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x429A24u;
    {
        const bool branch_taken_0x429a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x429A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429A24u;
        // 0x429a28: 0x26a33af8  addiu       $v1, $s5, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429a24) {
            ctx->pc = 0x429AE8u;
            goto label_429ae8;
        }
    }
    ctx->pc = 0x429A2Cu;
    // 0x429a2c: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x429a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x429a30: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x429A30u;
    {
        const bool branch_taken_0x429a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429a30) {
            ctx->pc = 0x429A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429A30u;
            // 0x429a34: 0x8c620024  lw          $v0, 0x24($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x429AECu;
            goto label_429aec;
        }
    }
    ctx->pc = 0x429A38u;
    // 0x429a38: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x429a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x429a3c: 0x1642001a  bne         $s2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x429A3Cu;
    {
        const bool branch_taken_0x429a3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x429A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429A3Cu;
        // 0x429a40: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429a3c) {
            ctx->pc = 0x429AA8u;
            goto label_429aa8;
        }
    }
    ctx->pc = 0x429A44u;
    // 0x429a44: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x429a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429a48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x429a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x429a4c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x429a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x429a50: 0xa2020030  sb          $v0, 0x30($s0)
    ctx->pc = 0x429a50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x429a54: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x429a54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x429a58: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x429a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x429a5c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429a5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x429a60: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x429a60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x429a64: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x429a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x429a68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x429a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x429a6c: 0x838018  mult        $s0, $a0, $v1
    ctx->pc = 0x429a6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x429a70: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x429a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x429a74: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x429a74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x429a78: 0x1a00001a  blez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x429A78u;
    {
        const bool branch_taken_0x429a78 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x429A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429A78u;
        // 0x429a7c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429a78) {
            ctx->pc = 0x429AE4u;
            goto label_429ae4;
        }
    }
    ctx->pc = 0x429A80u;
    // 0x429a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x429a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429a84: 0x24437dd8  addiu       $v1, $v0, 0x7DD8
    ctx->pc = 0x429a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32216));
    // 0x429a88: 0xdc467dd8  ld          $a2, 0x7DD8($v0)
    ctx->pc = 0x429a88u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 32216)));
    // 0x429a8c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x429a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x429a90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x429a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429a94: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x429a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x429a98: 0xc10f640  jal         func_43D900
    ctx->pc = 0x429A98u;
    SET_GPR_U32(ctx, 31, 0x429AA0u);
    ctx->pc = 0x429A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429A98u;
    // 0x429a9c: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x429A98u, 0x429AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429AA0u;
label_429aa0:
    // 0x429aa0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x429AA0u;
    {
        const bool branch_taken_0x429aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x429AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429AA0u;
        // 0x429aa4: 0x26a33af8  addiu       $v1, $s5, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429aa0) {
            ctx->pc = 0x429AE8u;
            goto label_429ae8;
        }
    }
    ctx->pc = 0x429AA8u;
label_429aa8:
    // 0x429aa8: 0xc10a622  jal         func_429888
    ctx->pc = 0x429AA8u;
    SET_GPR_U32(ctx, 31, 0x429AB0u);
    ctx->pc = 0x429888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429888u, 0x429AA8u, 0x429AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429AB0u;
label_429ab0:
    // 0x429ab0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x429ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x429ab4: 0x2404ff9c  addiu       $a0, $zero, -0x64
    ctx->pc = 0x429ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x429ab8: 0x244381e8  addiu       $v1, $v0, -0x7E18
    ctx->pc = 0x429ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935016));
    // 0x429abc: 0xdc4681e8  ld          $a2, -0x7E18($v0)
    ctx->pc = 0x429abcu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x1081E8u));
    // 0x429ac0: 0x9067000c  lbu         $a3, 0xC($v1)
    ctx->pc = 0x429ac0u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x1081F4u));
    // 0x429ac4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x429ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429ac8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x429ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x1081F0u));
    // 0x429acc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x429accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x429ad0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x429ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x429ad4: 0xc10f640  jal         func_43D900
    ctx->pc = 0x429AD4u;
    SET_GPR_U32(ctx, 31, 0x429ADCu);
    ctx->pc = 0x429AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429AD4u;
    // 0x429ad8: 0xa3a7000c  sb          $a3, 0xC($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x429AD4u, 0x429ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429ADCu;
label_429adc:
    // 0x429adc: 0xc10a622  jal         func_429888
    ctx->pc = 0x429ADCu;
    SET_GPR_U32(ctx, 31, 0x429AE4u);
    ctx->pc = 0x429888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429888u, 0x429ADCu, 0x429AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429AE4u;
label_429ae4:
    // 0x429ae4: 0x26a33af8  addiu       $v1, $s5, 0x3AF8
    ctx->pc = 0x429ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15096));
label_429ae8:
    // 0x429ae8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x429ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_429aec:
    // 0x429aec: 0x16420051  bne         $s2, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x429AECu;
    {
        const bool branch_taken_0x429aec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x429aec) {
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x429AF4u;
    // 0x429af4: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x429af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429af8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x429af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x429afc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x429afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x429b00: 0x0  nop
    ctx->pc = 0x429b00u;
    // NOP
    // 0x429b04: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x429b04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429b08: 0x0  nop
    ctx->pc = 0x429b08u;
    // NOP
    // 0x429b0c: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x429B0Cu;
    {
        const bool branch_taken_0x429b0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x429B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429B0Cu;
        // 0x429b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429b0c) {
            ctx->pc = 0x429B74u;
            goto label_429b74;
        }
    }
    ctx->pc = 0x429B14u;
    // 0x429b14: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x429b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x429b18: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x429b18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x429b1c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x429b1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x429b20: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429b20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x429b24: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x429b24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x429b28: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x429b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x429b2c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x429b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x429b30: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x429b30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x429b34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x429b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429b38: 0x240700c8  addiu       $a3, $zero, 0xC8
    ctx->pc = 0x429b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x429b3c: 0x24c681f8  addiu       $a2, $a2, -0x7E08
    ctx->pc = 0x429b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935032));
    // 0x429b40: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x429b40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x429b44: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x429b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x429b48: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x429B48u;
    SET_GPR_U32(ctx, 31, 0x429B50u);
    ctx->pc = 0x429B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429B48u;
    // 0x429b4c: 0x247000c8  addiu       $s0, $v1, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x429B48u, 0x429B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429B50u;
label_429b50:
    // 0x429b50: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x429B50u;
    SET_GPR_U32(ctx, 31, 0x429B58u);
    ctx->pc = 0x429B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429B50u;
    // 0x429b54: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x429B50u, 0x429B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429B58u;
label_429b58:
    // 0x429b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x429b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429b5c: 0xc10f640  jal         func_43D900
    ctx->pc = 0x429B5Cu;
    SET_GPR_U32(ctx, 31, 0x429B64u);
    ctx->pc = 0x429B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429B5Cu;
    // 0x429b60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x429B5Cu, 0x429B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429B64u;
label_429b64:
    // 0x429b64: 0xc10a622  jal         func_429888
    ctx->pc = 0x429B64u;
    SET_GPR_U32(ctx, 31, 0x429B6Cu);
    ctx->pc = 0x429888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429888u, 0x429B64u, 0x429B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429B6Cu;
label_429b6c:
    // 0x429b6c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x429B6Cu;
    {
        const bool branch_taken_0x429b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x429b6c) {
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x429B74u;
label_429b74:
    // 0x429b74: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x429b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x429b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429b7c: 0x0  nop
    ctx->pc = 0x429b7cu;
    // NOP
    // 0x429b80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x429b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429b84: 0x0  nop
    ctx->pc = 0x429b84u;
    // NOP
    // 0x429b88: 0x4503002a  bc1tl       . + 4 + (0x2A << 2)
    ctx->pc = 0x429B88u;
    {
        const bool branch_taken_0x429b88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x429b88) {
            ctx->pc = 0x429B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429B88u;
            // 0x429b8c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x429B90u;
    // 0x429b90: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x429b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429b94: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x429b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x429b98: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429b98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429b9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429b9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429ba0: 0x0  nop
    ctx->pc = 0x429ba0u;
    // NOP
    // 0x429ba4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x429ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429ba8: 0x0  nop
    ctx->pc = 0x429ba8u;
    // NOP
    // 0x429bac: 0x45030021  bc1tl       . + 4 + (0x21 << 2)
    ctx->pc = 0x429BACu;
    {
        const bool branch_taken_0x429bac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x429bac) {
            ctx->pc = 0x429BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429BACu;
            // 0x429bb0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x429BB4u;
    // 0x429bb4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x429bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x429bb8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429bb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429bbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429bc0: 0x0  nop
    ctx->pc = 0x429bc0u;
    // NOP
    // 0x429bc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x429bc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429bc8: 0x0  nop
    ctx->pc = 0x429bc8u;
    // NOP
    // 0x429bcc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x429BCCu;
    {
        const bool branch_taken_0x429bcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x429bcc) {
            ctx->pc = 0x429BDCu;
            goto label_429bdc;
        }
    }
    ctx->pc = 0x429BD4u;
    // 0x429bd4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x429BD4u;
    {
        const bool branch_taken_0x429bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x429BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429BD4u;
        // 0x429bd8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429bd4) {
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x429BDCu;
label_429bdc:
    // 0x429bdc: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x429BDCu;
    SET_GPR_U32(ctx, 31, 0x429BE4u);
    ctx->pc = 0x429BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429BDCu;
    // 0x429be0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x429BDCu, 0x429BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429BE4u;
label_429be4:
    // 0x429be4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x429be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429be8: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x429BE8u;
    {
        const bool branch_taken_0x429be8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x429be8) {
            ctx->pc = 0x429C34u;
            goto label_429c34;
        }
    }
    ctx->pc = 0x429BF0u;
    // 0x429bf0: 0x2414001e  addiu       $s4, $zero, 0x1E
    ctx->pc = 0x429bf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x429bf4: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x429bf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_429bf8:
    // 0x429bf8: 0xc123d00  jal         func_48F400
    ctx->pc = 0x429BF8u;
    SET_GPR_U32(ctx, 31, 0x429C00u);
    ctx->pc = 0x429BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429BF8u;
    // 0x429bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x429BF8u, 0x429C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429C00u;
label_429c00:
    // 0x429c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429c04: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x429c04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x429c08: 0x14540006  bne         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x429C08u;
    {
        const bool branch_taken_0x429c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x429C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429C08u;
        // 0x429c0c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429c08) {
            ctx->pc = 0x429C24u;
            goto label_429c24;
        }
    }
    ctx->pc = 0x429C10u;
    // 0x429c10: 0xc14df20  jal         func_537C80
    ctx->pc = 0x429C10u;
    SET_GPR_U32(ctx, 31, 0x429C18u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x429C10u, 0x429C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429C18u;
label_429c18:
    // 0x429c18: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x429c18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x429c1c: 0x10730028  beq         $v1, $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x429C1Cu;
    {
        const bool branch_taken_0x429c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x429C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429C1Cu;
        // 0x429c20: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429c1c) {
            ctx->pc = 0x429CC0u;
            goto label_429cc0;
        }
    }
    ctx->pc = 0x429C24u;
label_429c24:
    // 0x429c24: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x429c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x429c28: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x429c28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x429c2c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x429C2Cu;
    {
        const bool branch_taken_0x429c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x429c2c) {
            ctx->pc = 0x429BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_429bf8;
        }
    }
    ctx->pc = 0x429C34u;
label_429c34:
    // 0x429c34: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x429C34u;
    SET_GPR_U32(ctx, 31, 0x429C3Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x429C34u, 0x429C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429C3Cu;
label_429c3c:
    // 0x429c3c: 0xc1480da  jal         func_520368
    ctx->pc = 0x429C3Cu;
    SET_GPR_U32(ctx, 31, 0x429C44u);
    ctx->pc = 0x429C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429C3Cu;
    // 0x429c40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x429C3Cu, 0x429C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429C44u;
label_429c44:
    // 0x429c44: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x429C44u;
    {
        const bool branch_taken_0x429c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x429C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429C44u;
        // 0x429c48: 0x26a33af8  addiu       $v1, $s5, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429c44) {
            ctx->pc = 0x429C6Cu;
            goto label_429c6c;
        }
    }
    ctx->pc = 0x429C4Cu;
    // 0x429c4c: 0x56c00008  bnel        $s6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x429C4Cu;
    {
        const bool branch_taken_0x429c4c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x429c4c) {
            ctx->pc = 0x429C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429C4Cu;
            // 0x429c50: 0x90620030  lbu         $v0, 0x30($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x429C70u;
            goto label_429c70;
        }
    }
    ctx->pc = 0x429C54u;
    // 0x429c54: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x429C54u;
    {
        const bool branch_taken_0x429c54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x429C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429C54u;
        // 0x429c58: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429c54) {
            ctx->pc = 0x429CF4u;
            goto label_429cf4;
        }
    }
    ctx->pc = 0x429C5Cu;
    // 0x429c5c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x429c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x429c60: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x429c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x429c64: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x429C64u;
    {
        const bool branch_taken_0x429c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x429C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429C64u;
        // 0x429c68: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429c64) {
            ctx->pc = 0x429CF4u;
            goto label_429cf4;
        }
    }
    ctx->pc = 0x429C6Cu;
label_429c6c:
    // 0x429c6c: 0x90620030  lbu         $v0, 0x30($v1)
    ctx->pc = 0x429c6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
label_429c70:
    // 0x429c70: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x429C70u;
    {
        const bool branch_taken_0x429c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x429c70) {
            ctx->pc = 0x429CACu;
            goto label_429cac;
        }
    }
    ctx->pc = 0x429C78u;
    // 0x429c78: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x429C78u;
    {
        const bool branch_taken_0x429c78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x429c78) {
            ctx->pc = 0x429CACu;
            goto label_429cac;
        }
    }
    ctx->pc = 0x429C80u;
    // 0x429c80: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x429c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x429c84: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x429c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429c88: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x429c88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x429c8c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429c8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x429c90: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x429c90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x429c94: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x429c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x429c98: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x429c98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x429c9c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x429c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x429ca0: 0x2012  mflo        $a0
    ctx->pc = 0x429ca0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x429ca4: 0xc10f640  jal         func_43D900
    ctx->pc = 0x429CA4u;
    SET_GPR_U32(ctx, 31, 0x429CACu);
    ctx->pc = 0x429CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429CA4u;
    // 0x429ca8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x429CA4u, 0x429CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429CACu;
label_429cac:
    // 0x429cac: 0xc10a622  jal         func_429888
    ctx->pc = 0x429CACu;
    SET_GPR_U32(ctx, 31, 0x429CB4u);
    ctx->pc = 0x429888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429888u, 0x429CACu, 0x429CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429CB4u;
label_429cb4:
    // 0x429cb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x429CB4u;
    {
        const bool branch_taken_0x429cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x429CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429CB4u;
        // 0x429cb8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429cb4) {
            ctx->pc = 0x429CF4u;
            goto label_429cf4;
        }
    }
    ctx->pc = 0x429CBCu;
    // 0x429cbc: 0x0  nop
    ctx->pc = 0x429cbcu;
    // NOP
label_429cc0:
    // 0x429cc0: 0xc10a622  jal         func_429888
    ctx->pc = 0x429CC0u;
    SET_GPR_U32(ctx, 31, 0x429CC8u);
    ctx->pc = 0x429888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429888u, 0x429CC0u, 0x429CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429CC8u;
label_429cc8:
    // 0x429cc8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x429CC8u;
    {
        const bool branch_taken_0x429cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x429CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429CC8u;
        // 0x429ccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429cc8) {
            ctx->pc = 0x429CF4u;
            goto label_429cf4;
        }
    }
    ctx->pc = 0x429CD0u;
label_429cd0:
    // 0x429cd0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x429cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x429cd4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x429cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x429cd8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x429cd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x429cdc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x429cdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429ce0: 0x0  nop
    ctx->pc = 0x429ce0u;
    // NOP
    // 0x429ce4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x429CE4u;
    {
        const bool branch_taken_0x429ce4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x429CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429CE4u;
        // 0x429ce8: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x429ce4) {
            ctx->pc = 0x429CF0u;
            goto label_429cf0;
        }
    }
    ctx->pc = 0x429CECu;
    // 0x429cec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x429cecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_429cf0:
    // 0x429cf0: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x429cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_429cf4:
    // 0x429cf4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x429cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_429cf8:
    // 0x429cf8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x429cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x429cfc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x429cfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x429d00: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x429d00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x429d04: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x429d04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x429d08: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x429d08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x429d0c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x429d0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x429d10: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x429d10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x429d14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x429d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x429d18: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x429d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x429d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x429D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429D1Cu;
        // 0x429d20: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429D24u;
    // 0x429d24: 0x0  nop
    ctx->pc = 0x429d24u;
    // NOP
    // 0x429d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x429d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x429d2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x429d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429d34: 0xc16320a  jal         func_58C828
    ctx->pc = 0x429D34u;
    SET_GPR_U32(ctx, 31, 0x429D3Cu);
    ctx->pc = 0x429D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D34u;
    // 0x429d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x429D34u, 0x429D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D3Cu;
label_429d3c:
    // 0x429d3c: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x429D3Cu;
    SET_GPR_U32(ctx, 31, 0x429D44u);
    ctx->pc = 0x429D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D3Cu;
    // 0x429d40: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x429D3Cu, 0x429D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D44u;
label_429d44:
    // 0x429d44: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x429D44u;
    SET_GPR_U32(ctx, 31, 0x429D4Cu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x429D44u, 0x429D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D4Cu;
label_429d4c:
    // 0x429d4c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x429D4Cu;
    SET_GPR_U32(ctx, 31, 0x429D54u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x429D4Cu, 0x429D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D54u;
label_429d54:
    // 0x429d54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x429d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x429d58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d60: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x429d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x429d64: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x429D64u;
    SET_GPR_U32(ctx, 31, 0x429D6Cu);
    ctx->pc = 0x429D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D64u;
    // 0x429d68: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x429D64u, 0x429D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D6Cu;
label_429d6c:
    // 0x429d6c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x429D6Cu;
    SET_GPR_U32(ctx, 31, 0x429D74u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x429D6Cu, 0x429D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D74u;
label_429d74:
    // 0x429d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429d78: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x429d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x429d7c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x429D7Cu;
    SET_GPR_U32(ctx, 31, 0x429D84u);
    ctx->pc = 0x429D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429D7Cu;
    // 0x429d80: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x429D7Cu, 0x429D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429D84u;
label_429d84:
    // 0x429d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429d88: 0x3e00008  jr          $ra
    ctx->pc = 0x429D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429D88u;
        // 0x429d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429D90u;
    // 0x429d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x429d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x429d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429d98: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x429D98u;
    SET_GPR_U32(ctx, 31, 0x429DA0u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x429D98u, 0x429DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DA0u;
label_429da0:
    // 0x429da0: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x429DA0u;
    SET_GPR_U32(ctx, 31, 0x429DA8u);
    ctx->pc = 0x429DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429DA0u;
    // 0x429da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x429DA0u, 0x429DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DA8u;
label_429da8:
    // 0x429da8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x429DA8u;
    SET_GPR_U32(ctx, 31, 0x429DB0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x429DA8u, 0x429DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DB0u;
label_429db0:
    // 0x429db0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x429DB0u;
    SET_GPR_U32(ctx, 31, 0x429DB8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x429DB0u, 0x429DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DB8u;
label_429db8:
    // 0x429db8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x429db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x429dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429dc0: 0x24423af8  addiu       $v0, $v0, 0x3AF8
    ctx->pc = 0x429dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x429dc4: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x429dc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943B18u, _value); } while (0);
    // 0x429dc8: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x429dc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943B14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943B14u, _value); } while (0);
    // 0x429dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x429DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429DCCu;
        // 0x429dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429DD4u;
    // 0x429dd4: 0x0  nop
    ctx->pc = 0x429dd4u;
    // NOP
    // 0x429dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x429dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x429ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429de0: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x429DE0u;
    SET_GPR_U32(ctx, 31, 0x429DE8u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x429DE0u, 0x429DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429DE8u;
label_429de8:
    // 0x429de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429dec: 0x3e00008  jr          $ra
    ctx->pc = 0x429DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429DECu;
        // 0x429df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429DF4u;
    // 0x429df4: 0x0  nop
    ctx->pc = 0x429df4u;
    // NOP
    // 0x429df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x429df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x429dfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x429dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x429e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x429e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x429e04: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x429e04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x429e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429e0c: 0xc10a4fa  jal         func_4293E8
    ctx->pc = 0x429E0Cu;
    SET_GPR_U32(ctx, 31, 0x429E14u);
    ctx->pc = 0x429E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E0Cu;
    // 0x429e10: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4293E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4293E8u, 0x429E0Cu, 0x429E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E14u;
label_429e14:
    // 0x429e14: 0x26103af8  addiu       $s0, $s0, 0x3AF8
    ctx->pc = 0x429e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15096));
    // 0x429e18: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x429e18u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429e1c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429E1Cu;
    SET_GPR_U32(ctx, 31, 0x429E24u);
    ctx->pc = 0x429E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E1Cu;
    // 0x429e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429E1Cu, 0x429E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E24u;
label_429e24:
    // 0x429e24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e28: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x429e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x429e2c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x429E2Cu;
    {
        const bool branch_taken_0x429e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429e2c) {
            ctx->pc = 0x429E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429E2Cu;
            // 0x429e30: 0x26303af8  addiu       $s0, $s1, 0x3AF8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15096));
            ctx->in_delay_slot = false;
            ctx->pc = 0x429E48u;
            goto label_429e48;
        }
    }
    ctx->pc = 0x429E34u;
    // 0x429e34: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x429e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x429e38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x429E38u;
    {
        const bool branch_taken_0x429e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x429E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429E38u;
        // 0x429e3c: 0x26303af8  addiu       $s0, $s1, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429e38) {
            ctx->pc = 0x429E48u;
            goto label_429e48;
        }
    }
    ctx->pc = 0x429E40u;
    // 0x429e40: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x429E40u;
    SET_GPR_U32(ctx, 31, 0x429E48u);
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x429E40u, 0x429E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E48u;
label_429e48:
    // 0x429e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429E4Cu;
    SET_GPR_U32(ctx, 31, 0x429E54u);
    ctx->pc = 0x429E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E4Cu;
    // 0x429e50: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429E4Cu, 0x429E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E54u;
label_429e54:
    // 0x429e54: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x429e54u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e5c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x429E5Cu;
    SET_GPR_U32(ctx, 31, 0x429E64u);
    ctx->pc = 0x429E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E5Cu;
    // 0x429e60: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x429E5Cu, 0x429E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E64u;
label_429e64:
    // 0x429e64: 0xc14b026  jal         func_52C098
    ctx->pc = 0x429E64u;
    SET_GPR_U32(ctx, 31, 0x429E6Cu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x429E64u, 0x429E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E6Cu;
label_429e6c:
    // 0x429e6c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x429E6Cu;
    SET_GPR_U32(ctx, 31, 0x429E74u);
    ctx->pc = 0x429E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E6Cu;
    // 0x429e70: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x429E6Cu, 0x429E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E74u;
label_429e74:
    // 0x429e74: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x429e74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429e78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e7c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x429E7Cu;
    SET_GPR_U32(ctx, 31, 0x429E84u);
    ctx->pc = 0x429E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E7Cu;
    // 0x429e80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x429E7Cu, 0x429E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E84u;
label_429e84:
    // 0x429e84: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x429e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x429e88: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x429e88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x429e8c: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x429e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x429e90: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x429e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x429e94: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x429e94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x429e98: 0xa200002d  sb          $zero, 0x2D($s0)
    ctx->pc = 0x429e98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x429e9c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x429e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x429ea0: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x429EA0u;
    SET_GPR_U32(ctx, 31, 0x429EA8u);
    ctx->pc = 0x429EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EA0u;
    // 0x429ea4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x429EA0u, 0x429EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EA8u;
label_429ea8:
    // 0x429ea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x429ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x429eac: 0xc16320a  jal         func_58C828
    ctx->pc = 0x429EACu;
    SET_GPR_U32(ctx, 31, 0x429EB4u);
    ctx->pc = 0x429EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EACu;
    // 0x429eb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x429EACu, 0x429EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EB4u;
label_429eb4:
    // 0x429eb4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x429eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x429eb8: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x429EB8u;
    SET_GPR_U32(ctx, 31, 0x429EC0u);
    ctx->pc = 0x429EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EB8u;
    // 0x429ebc: 0x24848910  addiu       $a0, $a0, -0x76F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x429EB8u, 0x429EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EC0u;
label_429ec0:
    // 0x429ec0: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x429EC0u;
    SET_GPR_U32(ctx, 31, 0x429EC8u);
    ctx->pc = 0x429EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EC0u;
    // 0x429ec4: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x429EC0u, 0x429EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EC8u;
label_429ec8:
    // 0x429ec8: 0xc15c660  jal         func_571980
    ctx->pc = 0x429EC8u;
    SET_GPR_U32(ctx, 31, 0x429ED0u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x429EC8u, 0x429ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429ED0u;
label_429ed0:
    // 0x429ed0: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x429ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x429ed4: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x429ED4u;
    SET_GPR_U32(ctx, 31, 0x429EDCu);
    ctx->pc = 0x429ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429ED4u;
    // 0x429ed8: 0x24848a08  addiu       $a0, $a0, -0x75F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x429ED4u, 0x429EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EDCu;
label_429edc:
    // 0x429edc: 0xc105bf2  jal         func_416FC8
    ctx->pc = 0x429EDCu;
    SET_GPR_U32(ctx, 31, 0x429EE4u);
    ctx->pc = 0x416FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FC8u, 0x429EDCu, 0x429EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EE4u;
label_429ee4:
    // 0x429ee4: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x429EE4u;
    SET_GPR_U32(ctx, 31, 0x429EECu);
    ctx->pc = 0x429EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EE4u;
    // 0x429ee8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x429EE4u, 0x429EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EECu;
label_429eec:
    // 0x429eec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x429eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x429ef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x429ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x429ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x429EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429EF8u;
        // 0x429efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429F00u;
    // 0x429f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x429f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x429f04: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x429f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x429f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x429f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x429f0c: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x429F0Cu;
    SET_GPR_U32(ctx, 31, 0x429F14u);
    ctx->pc = 0x429F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F0Cu;
    // 0x429f10: 0x24843b2c  addiu       $a0, $a0, 0x3B2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x429F0Cu, 0x429F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F14u;
label_429f14:
    // 0x429f14: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x429f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x429f18: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x429F18u;
    SET_GPR_U32(ctx, 31, 0x429F20u);
    ctx->pc = 0x429F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F18u;
    // 0x429f1c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x429F18u, 0x429F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F20u;
label_429f20:
    // 0x429f20: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x429f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x429f24: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x429F24u;
    SET_GPR_U32(ctx, 31, 0x429F2Cu);
    ctx->pc = 0x429F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F24u;
    // 0x429f28: 0x24848a08  addiu       $a0, $a0, -0x75F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x429F24u, 0x429F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F2Cu;
label_429f2c:
    // 0x429f2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x429F2Cu;
    SET_GPR_U32(ctx, 31, 0x429F34u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x429F2Cu, 0x429F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F34u;
label_429f34:
    // 0x429f34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x429f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x429f38: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x429f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x429f3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429f40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x429f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x429f44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x429f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x429f48: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x429f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x429f4c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x429f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x429f50: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x429f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x429f54: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429f54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429f58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x429f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x429f5c: 0xc7ae0004  lwc1        $f14, 0x4($sp)
    ctx->pc = 0x429f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x429f60: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x429f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x429f64: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x429f64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x429f68: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x429f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x429f6c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x429f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x429f70: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x429f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x429f74: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x429F74u;
    SET_GPR_U32(ctx, 31, 0x429F7Cu);
    ctx->pc = 0x429F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429F74u;
    // 0x429f78: 0x46007381  sub.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x429F74u, 0x429F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429F7Cu;
label_429f7c:
    // 0x429f7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x429f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x429f80: 0x3e00008  jr          $ra
    ctx->pc = 0x429F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429F80u;
        // 0x429f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429F88u;
    // 0x429f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x429f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x429f8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x429f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x429f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x429f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x429f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429f98: 0x24503af8  addiu       $s0, $v0, 0x3AF8
    ctx->pc = 0x429f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x429f9c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x429f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x429fa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429fa4: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x429fa4u;
    { uint32_t bits = FAST_READ32(0x943B08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429fa8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x429fa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429fac: 0x0  nop
    ctx->pc = 0x429facu;
    // NOP
    // 0x429fb0: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x429FB0u;
    {
        const bool branch_taken_0x429fb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x429fb0) {
            ctx->pc = 0x429FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429FB0u;
            // 0x429fb4: 0x9202002d  lbu         $v0, 0x2D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A008u;
            goto label_42a008;
        }
    }
    ctx->pc = 0x429FB8u;
    // 0x429fb8: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x429fb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x429fbc: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x429fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x429fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429fc4: 0x0  nop
    ctx->pc = 0x429fc4u;
    // NOP
    // 0x429fc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x429fc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429fcc: 0x0  nop
    ctx->pc = 0x429fccu;
    // NOP
    // 0x429fd0: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x429FD0u;
    {
        const bool branch_taken_0x429fd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x429FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429FD0u;
        // 0x429fd4: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x429fd0) {
            ctx->pc = 0x42A02Cu;
            goto label_42a02c;
        }
    }
    ctx->pc = 0x429FD8u;
    // 0x429fd8: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x429fd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x429fdc: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x429FDCu;
    {
        const bool branch_taken_0x429fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429fdc) {
            ctx->pc = 0x429FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429FDCu;
            // 0x429fe0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A030u;
            goto label_42a030;
        }
    }
    ctx->pc = 0x429FE4u;
    // 0x429fe4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x429FE4u;
    SET_GPR_U32(ctx, 31, 0x429FECu);
    ctx->pc = 0x429FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429FE4u;
    // 0x429fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x429FE4u, 0x429FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429FECu;
label_429fec:
    // 0x429fec: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x429fecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429ff4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x429FF4u;
    SET_GPR_U32(ctx, 31, 0x429FFCu);
    ctx->pc = 0x429FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429FF4u;
    // 0x429ff8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x429FF4u, 0x429FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429FFCu;
label_429ffc:
    // 0x429ffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x429ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a000: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x42A000u;
    {
        const bool branch_taken_0x42a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A000u;
        // 0x42a004: 0xa202002c  sb          $v0, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a000) {
            ctx->pc = 0x42A02Cu;
            goto label_42a02c;
        }
    }
    ctx->pc = 0x42A008u;
label_42a008:
    // 0x42a008: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42A008u;
    {
        const bool branch_taken_0x42a008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A008u;
        // 0x42a00c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a008) {
            ctx->pc = 0x42A030u;
            goto label_42a030;
        }
    }
    ctx->pc = 0x42A010u;
    // 0x42a010: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A010u;
    SET_GPR_U32(ctx, 31, 0x42A018u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A010u, 0x42A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A018u;
label_42a018:
    // 0x42a018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42a018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a01c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x42A01Cu;
    SET_GPR_U32(ctx, 31, 0x42A024u);
    ctx->pc = 0x42A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A01Cu;
    // 0x42a020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x42A01Cu, 0x42A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A024u;
label_42a024:
    // 0x42a024: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42A024u;
    SET_GPR_U32(ctx, 31, 0x42A02Cu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42A024u, 0x42A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A02Cu;
label_42a02c:
    // 0x42a02c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42a02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42a030:
    // 0x42a030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a034: 0x3e00008  jr          $ra
    ctx->pc = 0x42A034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A034u;
        // 0x42a038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A03Cu;
    // 0x42a03c: 0x0  nop
    ctx->pc = 0x42a03cu;
    // NOP
}
