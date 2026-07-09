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

// Function: sub_00230948
// Address: 0x230948 - 0x230a48
void sub_00230948_0x230948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230948_0x230948");
#endif

    switch (ctx->pc) {
        case 0x2309a8u: goto label_2309a8;
        case 0x2309b8u: goto label_2309b8;
        case 0x2309ecu: goto label_2309ec;
        case 0x2309f8u: goto label_2309f8;
        case 0x230a00u: goto label_230a00;
        case 0x230a14u: goto label_230a14;
        default: break;
    }

    ctx->pc = 0x230948u;

    // 0x230948: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x230948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x23094c: 0x8f82dbdc  lw          $v0, -0x2424($gp)
    ctx->pc = 0x23094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x230950: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x230950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x230954: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x230954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x230958: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x230958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23095c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x23095cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230960: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x230960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x230964: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x230964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x230968: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x230968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23096c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x23096cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x230970: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x230970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x230974: 0xafb400a4  sw          $s4, 0xA4($sp)
    ctx->pc = 0x230974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 20));
    // 0x230978: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x230978u;
    {
        const bool branch_taken_0x230978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230978u;
        // 0x23097c: 0xafb400a0  sw          $s4, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230978) {
            ctx->pc = 0x2309A8u;
            goto label_2309a8;
        }
    }
    ctx->pc = 0x230980u;
    // 0x230980: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x230980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x230984: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230988: 0x244247a8  addiu       $v0, $v0, 0x47A8
    ctx->pc = 0x230988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18344));
    // 0x23098c: 0x24a58970  addiu       $a1, $a1, -0x7690
    ctx->pc = 0x23098cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936944));
    // 0x230990: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x230990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230994: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x230994u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x230998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23099c: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x23099cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2309a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2309A0u;
    SET_GPR_U32(ctx, 31, 0x2309A8u);
    ctx->pc = 0x2309A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309A0u;
    // 0x2309a4: 0x27a800a4  addiu       $t0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2309A0u, 0x2309A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309A8u;
label_2309a8:
    // 0x2309a8: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x2309a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2309ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2309acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309b0: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x2309B0u;
    SET_GPR_U32(ctx, 31, 0x2309B8u);
    ctx->pc = 0x2309B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309B0u;
    // 0x2309b4: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x2309B0u, 0x2309B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309B8u;
label_2309b8:
    // 0x2309b8: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x2309b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2309bc: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x2309bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2309c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2309c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309c4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x2309c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2309c8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x2309c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2309ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2309d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309d4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2309d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309d8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2309d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309dc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x2309dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2309e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2309e4: 0xc08c0d2  jal         func_230348
    ctx->pc = 0x2309E4u;
    SET_GPR_U32(ctx, 31, 0x2309ECu);
    ctx->pc = 0x2309E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309E4u;
    // 0x2309e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230348u, 0x2309E4u, 0x2309ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309ECu;
label_2309ec:
    // 0x2309ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2309ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2309f0: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x2309F0u;
    SET_GPR_U32(ctx, 31, 0x2309F8u);
    ctx->pc = 0x2309F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309F0u;
    // 0x2309f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x2309F0u, 0x2309F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309F8u;
label_2309f8:
    // 0x2309f8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2309F8u;
    SET_GPR_U32(ctx, 31, 0x230A00u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2309F8u, 0x230A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A00u;
label_230a00:
    // 0x230a00: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x230a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x230a04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x230A04u;
    {
        const bool branch_taken_0x230a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x230A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A04u;
        // 0x230a08: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a04) {
            ctx->pc = 0x230A24u;
            goto label_230a24;
        }
    }
    ctx->pc = 0x230A0Cu;
    // 0x230a0c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x230A0Cu;
    SET_GPR_U32(ctx, 31, 0x230A14u);
    ctx->pc = 0x230A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230A0Cu;
    // 0x230a10: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x230A0Cu, 0x230A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A14u;
label_230a14:
    // 0x230a14: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x230a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x230a18: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x230a18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x230a1c: 0x3980b  movn        $s3, $zero, $v1
    ctx->pc = 0x230a1cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x230a20: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x230a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
label_230a24:
    // 0x230a24: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x230a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x230a28: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x230a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x230a2c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x230a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x230a30: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x230a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x230a34: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x230a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x230a38: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x230a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x230a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x230A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A3Cu;
        // 0x230a40: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230A44u;
    // 0x230a44: 0x0  nop
    ctx->pc = 0x230a44u;
    // NOP
}
