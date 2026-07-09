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

// Function: sub_007CE908
// Address: 0x7ce908 - 0x7ce9f8
void sub_007CE908_0x7ce908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE908_0x7ce908");
#endif

    switch (ctx->pc) {
        case 0x7ce920u: goto label_7ce920;
        case 0x7ce928u: goto label_7ce928;
        case 0x7ce930u: goto label_7ce930;
        case 0x7ce938u: goto label_7ce938;
        case 0x7ce940u: goto label_7ce940;
        case 0x7ce954u: goto label_7ce954;
        case 0x7ce9b4u: goto label_7ce9b4;
        case 0x7ce9bcu: goto label_7ce9bc;
        case 0x7ce9c4u: goto label_7ce9c4;
        case 0x7ce9ccu: goto label_7ce9cc;
        default: break;
    }

    ctx->pc = 0x7ce908u;

    // 0x7ce908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ce908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ce90c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ce90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ce910: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ce910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ce914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ce914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ce918: 0xc1f3686  jal         func_7CDA18
    ctx->pc = 0x7CE918u;
    SET_GPR_U32(ctx, 31, 0x7CE920u);
    ctx->pc = 0x7CE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE918u;
    // 0x7ce91c: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CDA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CDA18u, 0x7CE918u, 0x7CE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE920u;
label_7ce920:
    // 0x7ce920: 0xc1f412a  jal         func_7D04A8
    ctx->pc = 0x7CE920u;
    SET_GPR_U32(ctx, 31, 0x7CE928u);
    ctx->pc = 0x7CE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE920u;
    // 0x7ce924: 0x26308c10  addiu       $s0, $s1, -0x73F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D04A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D04A8u, 0x7CE920u, 0x7CE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE928u;
label_7ce928:
    // 0x7ce928: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x7CE928u;
    SET_GPR_U32(ctx, 31, 0x7CE930u);
    ctx->pc = 0x7CE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE928u;
    // 0x7ce92c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x7CE928u, 0x7CE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE930u;
label_7ce930:
    // 0x7ce930: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x7CE930u;
    SET_GPR_U32(ctx, 31, 0x7CE938u);
    ctx->pc = 0x7CE934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE930u;
    // 0x7ce934: 0x92248c10  lbu         $a0, -0x73F0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294937616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x7CE930u, 0x7CE938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE938u;
label_7ce938:
    // 0x7ce938: 0xc1f0af8  jal         func_7C2BE0
    ctx->pc = 0x7CE938u;
    SET_GPR_U32(ctx, 31, 0x7CE940u);
    ctx->pc = 0x7CE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE938u;
    // 0x7ce93c: 0x8e040088  lw          $a0, 0x88($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2BE0u, 0x7CE938u, 0x7CE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE940u;
label_7ce940:
    // 0x7ce940: 0x92030064  lbu         $v1, 0x64($s0)
    ctx->pc = 0x7ce940u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x7ce944: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CE944u;
    {
        const bool branch_taken_0x7ce944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE944u;
        // 0x7ce948: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce944) {
            ctx->pc = 0x7CE958u;
            goto label_7ce958;
        }
    }
    ctx->pc = 0x7CE94Cu;
    // 0x7ce94c: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x7CE94Cu;
    SET_GPR_U32(ctx, 31, 0x7CE954u);
    ctx->pc = 0x7CE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE94Cu;
    // 0x7ce950: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x7CE94Cu, 0x7CE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE954u;
label_7ce954:
    // 0x7ce954: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7ce954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7ce958:
    // 0x7ce958: 0x26040078  addiu       $a0, $s0, 0x78
    ctx->pc = 0x7ce958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x7ce95c: 0x2443cc40  addiu       $v1, $v0, -0x33C0
    ctx->pc = 0x7ce95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954048));
    // 0x7ce960: 0xc442cc40  lwc1        $f2, -0x33C0($v0)
    ctx->pc = 0x7ce960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce964: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7ce964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce968: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x7ce968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce96c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x7ce96cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7ce970: 0xae208c10  sw          $zero, -0x73F0($s1)
    ctx->pc = 0x7ce970u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294937616), GPR_U32(ctx, 0));
    // 0x7ce974: 0xe6020078  swc1        $f2, 0x78($s0)
    ctx->pc = 0x7ce974u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    // 0x7ce978: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x7ce978u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7ce97c: 0xa2000064  sb          $zero, 0x64($s0)
    ctx->pc = 0x7ce97cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ce980: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x7ce980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x7ce984: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x7ce984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x7ce988: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7ce988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7ce98c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7ce98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7ce990: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7ce990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7ce994: 0xa6000060  sh          $zero, 0x60($s0)
    ctx->pc = 0x7ce994u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x7ce998: 0xa6000062  sh          $zero, 0x62($s0)
    ctx->pc = 0x7ce998u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x7ce99c: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x7ce99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x7ce9a0: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x7ce9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x7ce9a4: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x7ce9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
    // 0x7ce9a8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x7ce9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ce9ac: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7CE9ACu;
    SET_GPR_U32(ctx, 31, 0x7CE9B4u);
    ctx->pc = 0x7CE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE9ACu;
    // 0x7ce9b0: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7CE9ACu, 0x7CE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE9B4u;
label_7ce9b4:
    // 0x7ce9b4: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x7CE9B4u;
    SET_GPR_U32(ctx, 31, 0x7CE9BCu);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x7CE9B4u, 0x7CE9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE9BCu;
label_7ce9bc:
    // 0x7ce9bc: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7CE9BCu;
    SET_GPR_U32(ctx, 31, 0x7CE9C4u);
    ctx->pc = 0x7CE9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE9BCu;
    // 0x7ce9c0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7CE9BCu, 0x7CE9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE9C4u;
label_7ce9c4:
    // 0x7ce9c4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7CE9C4u;
    SET_GPR_U32(ctx, 31, 0x7CE9CCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7CE9C4u, 0x7CE9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE9CCu;
label_7ce9cc:
    // 0x7ce9cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ce9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ce9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ce9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ce9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ce9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ce9d8: 0xa3801dd8  sb          $zero, 0x1DD8($gp)
    ctx->pc = 0x7ce9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7640), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ce9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE9DCu;
        // 0x7ce9e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE9E4u;
    // 0x7ce9e4: 0x0  nop
    ctx->pc = 0x7ce9e4u;
    // NOP
    // 0x7ce9e8: 0xe44c0074  swc1        $f12, 0x74($v0)
    ctx->pc = 0x7ce9e8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    // 0x7ce9ec: 0x0  nop
    ctx->pc = 0x7ce9ecu;
    // NOP
    // 0x7ce9f0: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x7ce9f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x7ce9f4: 0x0  nop
    ctx->pc = 0x7ce9f4u;
    // NOP
}
