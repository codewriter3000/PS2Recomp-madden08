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

// Function: FUN_00213898
// Address: 0x213898 - 0x214100
void FUN_00213898_0x213898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00213898_0x213898");
#endif

    switch (ctx->pc) {
        case 0x2138d4u: goto label_2138d4;
        case 0x2138f4u: goto label_2138f4;
        case 0x213954u: goto label_213954;
        case 0x2139a0u: goto label_2139a0;
        case 0x2139bcu: goto label_2139bc;
        case 0x2139d4u: goto label_2139d4;
        case 0x2139e4u: goto label_2139e4;
        case 0x2139f4u: goto label_2139f4;
        case 0x213a0cu: goto label_213a0c;
        case 0x213a1cu: goto label_213a1c;
        case 0x213a28u: goto label_213a28;
        case 0x213a38u: goto label_213a38;
        case 0x213a4cu: goto label_213a4c;
        case 0x213ad8u: goto label_213ad8;
        case 0x213c2cu: goto label_213c2c;
        case 0x213c48u: goto label_213c48;
        case 0x213cc4u: goto label_213cc4;
        case 0x213cd8u: goto label_213cd8;
        case 0x213dccu: goto label_213dcc;
        case 0x213de8u: goto label_213de8;
        case 0x213e04u: goto label_213e04;
        case 0x213e24u: goto label_213e24;
        case 0x213e44u: goto label_213e44;
        case 0x213e74u: goto label_213e74;
        case 0x213e94u: goto label_213e94;
        case 0x213eb8u: goto label_213eb8;
        case 0x213ee0u: goto label_213ee0;
        case 0x213f34u: goto label_213f34;
        case 0x213f44u: goto label_213f44;
        case 0x213f54u: goto label_213f54;
        case 0x213f80u: goto label_213f80;
        case 0x213f90u: goto label_213f90;
        case 0x213fb0u: goto label_213fb0;
        case 0x214048u: goto label_214048;
        case 0x214060u: goto label_214060;
        case 0x214070u: goto label_214070;
        case 0x214088u: goto label_214088;
        case 0x214098u: goto label_214098;
        case 0x2140a8u: goto label_2140a8;
        case 0x2140b8u: goto label_2140b8;
        case 0x2140c8u: goto label_2140c8;
        default: break;
    }

    ctx->pc = 0x213898u;

    // 0x213898: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x213898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x21389c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21389cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2138a0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x2138a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x2138a4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2138a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2138a8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x2138a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x2138ac: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2138acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2138b0: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x2138b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x2138b4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2138b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2138b8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x2138b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x2138bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2138bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2138c0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x2138c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x2138c4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x2138c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x2138c8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2138c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2138cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2138CCu;
    SET_GPR_U32(ctx, 31, 0x2138D4u);
    ctx->pc = 0x2138D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2138CCu;
    // 0x2138d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2138CCu, 0x2138D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2138D4u;
label_2138d4:
    // 0x2138d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2138d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2138d8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2138d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2138dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2138dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2138e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2138e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2138e4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x2138e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x2138e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2138e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2138ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2138ECu;
    SET_GPR_U32(ctx, 31, 0x2138F4u);
    ctx->pc = 0x2138F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2138ECu;
    // 0x2138f0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2138ECu, 0x2138F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2138F4u;
label_2138f4:
    // 0x2138f4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2138f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2138f8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2138f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2138fc: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x2138fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x213900: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x213900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x213904: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x213904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x213908: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x213908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x21390c: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x21390cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x213910: 0xafb00090  sw          $s0, 0x90($sp)
    ctx->pc = 0x213910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 16));
    // 0x213914: 0xafb00094  sw          $s0, 0x94($sp)
    ctx->pc = 0x213914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 16));
    // 0x213918: 0xafb00098  sw          $s0, 0x98($sp)
    ctx->pc = 0x213918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 16));
    // 0x21391c: 0xafb0009c  sw          $s0, 0x9C($sp)
    ctx->pc = 0x21391cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 16));
    // 0x213920: 0xafb000a0  sw          $s0, 0xA0($sp)
    ctx->pc = 0x213920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 16));
    // 0x213924: 0xafb000a4  sw          $s0, 0xA4($sp)
    ctx->pc = 0x213924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 16));
    // 0x213928: 0xafb000a8  sw          $s0, 0xA8($sp)
    ctx->pc = 0x213928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 16));
    // 0x21392c: 0xafb000ac  sw          $s0, 0xAC($sp)
    ctx->pc = 0x21392cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 16));
    // 0x213930: 0xafb000b0  sw          $s0, 0xB0($sp)
    ctx->pc = 0x213930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
    // 0x213934: 0xafb000b4  sw          $s0, 0xB4($sp)
    ctx->pc = 0x213934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 16));
    // 0x213938: 0xafb000b8  sw          $s0, 0xB8($sp)
    ctx->pc = 0x213938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 16));
    // 0x21393c: 0xafb000bc  sw          $s0, 0xBC($sp)
    ctx->pc = 0x21393cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 16));
    // 0x213940: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x213940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x213944: 0xafb000c4  sw          $s0, 0xC4($sp)
    ctx->pc = 0x213944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 16));
    // 0x213948: 0xafb000c8  sw          $s0, 0xC8($sp)
    ctx->pc = 0x213948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
    // 0x21394c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x21394Cu;
    SET_GPR_U32(ctx, 31, 0x213954u);
    ctx->pc = 0x213950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21394Cu;
    // 0x213950: 0xafb000cc  sw          $s0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x21394Cu, 0x213954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213954u;
label_213954:
    // 0x213954: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x213954u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213958: 0xa3b0008b  sb          $s0, 0x8B($sp)
    ctx->pc = 0x213958u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 139), (uint8_t)GPR_U32(ctx, 16));
    // 0x21395c: 0x9382d930  lbu         $v0, -0x26D0($gp)
    ctx->pc = 0x21395cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957360)));
    // 0x213960: 0xa3a00080  sb          $zero, 0x80($sp)
    ctx->pc = 0x213960u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 0));
    // 0x213964: 0xa3a00081  sb          $zero, 0x81($sp)
    ctx->pc = 0x213964u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 129), (uint8_t)GPR_U32(ctx, 0));
    // 0x213968: 0xa3a00082  sb          $zero, 0x82($sp)
    ctx->pc = 0x213968u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 130), (uint8_t)GPR_U32(ctx, 0));
    // 0x21396c: 0xa3a00083  sb          $zero, 0x83($sp)
    ctx->pc = 0x21396cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 131), (uint8_t)GPR_U32(ctx, 0));
    // 0x213970: 0xa3a00084  sb          $zero, 0x84($sp)
    ctx->pc = 0x213970u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x213974: 0xa3a00085  sb          $zero, 0x85($sp)
    ctx->pc = 0x213974u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x213978: 0xa3a00086  sb          $zero, 0x86($sp)
    ctx->pc = 0x213978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 134), (uint8_t)GPR_U32(ctx, 0));
    // 0x21397c: 0xa3a00087  sb          $zero, 0x87($sp)
    ctx->pc = 0x21397cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 135), (uint8_t)GPR_U32(ctx, 0));
    // 0x213980: 0xa3a00088  sb          $zero, 0x88($sp)
    ctx->pc = 0x213980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x213984: 0xa3b00089  sb          $s0, 0x89($sp)
    ctx->pc = 0x213984u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 137), (uint8_t)GPR_U32(ctx, 16));
    // 0x213988: 0x144001d0  bnez        $v0, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x213988u;
    {
        const bool branch_taken_0x213988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213988u;
        // 0x21398c: 0xa3b0008a  sb          $s0, 0x8A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 138), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213988) {
            ctx->pc = 0x2140CCu;
            goto label_2140cc;
        }
    }
    ctx->pc = 0x213990u;
    // 0x213990: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x213990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x213994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213998u;
    SET_GPR_U32(ctx, 31, 0x2139A0u);
    ctx->pc = 0x21399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213998u;
    // 0x21399c: 0x24a59438  addiu       $a1, $a1, -0x6BC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213998u, 0x2139A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2139A0u;
label_2139a0:
    // 0x2139a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2139a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139a4: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2139A4u;
    {
        const bool branch_taken_0x2139a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2139A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139A4u;
        // 0x2139a8: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2139a4) {
            ctx->pc = 0x213A20u;
            goto label_213a20;
        }
    }
    ctx->pc = 0x2139ACu;
    // 0x2139ac: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x2139acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x2139b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2139b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2139B4u;
    SET_GPR_U32(ctx, 31, 0x2139BCu);
    ctx->pc = 0x2139B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2139B4u;
    // 0x2139b8: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2139B4u, 0x2139BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2139BCu;
label_2139bc:
    // 0x2139bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2139bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2139c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2139c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139c4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2139C4u;
    {
        const bool branch_taken_0x2139c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2139C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139C4u;
        // 0x2139c8: 0xa382d940  sb          $v0, -0x26C0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957376), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2139c4) {
            ctx->pc = 0x2139E4u;
            goto label_2139e4;
        }
    }
    ctx->pc = 0x2139CCu;
    // 0x2139cc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2139CCu;
    SET_GPR_U32(ctx, 31, 0x2139D4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2139CCu, 0x2139D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2139D4u;
label_2139d4:
    // 0x2139d4: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x2139d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x2139d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2139d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139dc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2139DCu;
    SET_GPR_U32(ctx, 31, 0x2139E4u);
    ctx->pc = 0x2139E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2139DCu;
    // 0x2139e0: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2139DCu, 0x2139E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2139E4u;
label_2139e4:
    // 0x2139e4: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2139e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2139e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2139e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139ec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2139ECu;
    SET_GPR_U32(ctx, 31, 0x2139F4u);
    ctx->pc = 0x2139F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2139ECu;
    // 0x2139f0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2139ECu, 0x2139F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2139F4u;
label_2139f4:
    // 0x2139f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2139f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2139f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2139f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2139fc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2139FCu;
    {
        const bool branch_taken_0x2139fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x213A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139FCu;
        // 0x213a00: 0xa382d941  sb          $v0, -0x26BF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957377), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2139fc) {
            ctx->pc = 0x213A1Cu;
            goto label_213a1c;
        }
    }
    ctx->pc = 0x213A04u;
    // 0x213a04: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x213A04u;
    SET_GPR_U32(ctx, 31, 0x213A0Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x213A04u, 0x213A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A0Cu;
label_213a0c:
    // 0x213a0c: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x213a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x213a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x213a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213a14: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x213A14u;
    SET_GPR_U32(ctx, 31, 0x213A1Cu);
    ctx->pc = 0x213A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213A14u;
    // 0x213a18: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x213A14u, 0x213A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A1Cu;
label_213a1c:
    // 0x213a1c: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x213a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_213a20:
    // 0x213a20: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x213A20u;
    SET_GPR_U32(ctx, 31, 0x213A28u);
    ctx->pc = 0x213A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213A20u;
    // 0x213a24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x213A20u, 0x213A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A28u;
label_213a28:
    // 0x213a28: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x213a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x213a2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x213a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213a30: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x213A30u;
    SET_GPR_U32(ctx, 31, 0x213A38u);
    ctx->pc = 0x213A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213A30u;
    // 0x213a34: 0xaf82d934  sw          $v0, -0x26CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x213A30u, 0x213A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A38u;
label_213a38:
    // 0x213a38: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x213a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x213a3c: 0xaf82d938  sw          $v0, -0x26C8($gp)
    ctx->pc = 0x213a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957368), GPR_U32(ctx, 2));
    // 0x213a40: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x213a40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x213a44: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x213A44u;
    SET_GPR_U32(ctx, 31, 0x213A4Cu);
    ctx->pc = 0x213A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213A44u;
    // 0x213a48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x213A44u, 0x213A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A4Cu;
label_213a4c:
    // 0x213a4c: 0x16200069  bnez        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x213A4Cu;
    {
        const bool branch_taken_0x213a4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A4Cu;
        // 0x213a50: 0xaf82d93c  sw          $v0, -0x26C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957372), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a4c) {
            ctx->pc = 0x213BF4u;
            goto label_213bf4;
        }
    }
    ctx->pc = 0x213A54u;
    // 0x213a54: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x213a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x213a58: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x213a58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x213a5c: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x213a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x213a60: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x213a60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x213a64: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x213a64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x213a68: 0x27ab00c4  addiu       $t3, $sp, 0xC4
    ctx->pc = 0x213a68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x213a6c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x213a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x213a70: 0x27a300ac  addiu       $v1, $sp, 0xAC
    ctx->pc = 0x213a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x213a74: 0x27ad00c8  addiu       $t5, $sp, 0xC8
    ctx->pc = 0x213a74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x213a78: 0x27ae00cc  addiu       $t6, $sp, 0xCC
    ctx->pc = 0x213a78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x213a7c: 0x240c03e0  addiu       $t4, $zero, 0x3E0
    ctx->pc = 0x213a7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x213a80: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x213a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x213a84: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x213a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x213a88: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x213a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x213a8c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x213a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x213a90: 0x24a59450  addiu       $a1, $a1, -0x6BB0
    ctx->pc = 0x213a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939728));
    // 0x213a94: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x213a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x213a98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x213a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213a9c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x213a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x213aa0: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x213aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x213aa4: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x213aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x213aa8: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x213aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x213aac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x213aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x213ab0: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x213ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x213ab4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x213ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x213ab8: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x213ab8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x213abc: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x213abcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x213ac0: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x213ac0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x213ac4: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x213ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x213ac8: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x213ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x213acc: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x213accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x213ad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213AD0u;
    SET_GPR_U32(ctx, 31, 0x213AD8u);
    ctx->pc = 0x213AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213AD0u;
    // 0x213ad4: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213AD0u, 0x213AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213AD8u;
label_213ad8:
    // 0x213ad8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213adc: 0x16200045  bnez        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x213ADCu;
    {
        const bool branch_taken_0x213adc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213ADCu;
        // 0x213ae0: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213adc) {
            ctx->pc = 0x213BF4u;
            goto label_213bf4;
        }
    }
    ctx->pc = 0x213AE4u;
    // 0x213ae4: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x213ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x213ae8: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x213ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x213aec: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213AECu;
    {
        const bool branch_taken_0x213aec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x213aec) {
            ctx->pc = 0x213AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213AECu;
            // 0x213af0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x213AF4u;
            goto label_213af4;
        }
    }
    ctx->pc = 0x213AF4u;
label_213af4:
    // 0x213af4: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x213af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x213af8: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x213af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x213afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213b00: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x213b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x213b04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213b08: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x213b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x213b0c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x213b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x213b10: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x213b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x213b14: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x213b14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213b18: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x213b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x213b1c: 0x8f84d934  lw          $a0, -0x26CC($gp)
    ctx->pc = 0x213b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x213b20: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x213b20u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b24: 0x1012  mflo        $v0
    ctx->pc = 0x213b24u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b28: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b28u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b2c: 0x1012  mflo        $v0
    ctx->pc = 0x213b2cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b30: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x213b30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x213b34: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x213b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x213b38: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b38u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b3c: 0x1012  mflo        $v0
    ctx->pc = 0x213b3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b40: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x213b40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x213b44: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x213b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x213b48: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b48u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b4c: 0x1012  mflo        $v0
    ctx->pc = 0x213b4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b50: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x213b50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x213b54: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x213b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x213b58: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b58u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b5c: 0x1012  mflo        $v0
    ctx->pc = 0x213b5cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b60: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x213b60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x213b64: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x213b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x213b68: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b68u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b6c: 0x1012  mflo        $v0
    ctx->pc = 0x213b6cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b70: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x213b70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x213b74: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x213b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x213b78: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b78u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b7c: 0x1012  mflo        $v0
    ctx->pc = 0x213b7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b80: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x213b80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x213b84: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x213b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x213b88: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b88u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b8c: 0x1012  mflo        $v0
    ctx->pc = 0x213b8cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213b90: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x213b90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x213b94: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x213b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x213b98: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213b98u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213b9c: 0x1012  mflo        $v0
    ctx->pc = 0x213b9cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213ba0: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x213ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x213ba4: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x213ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x213ba8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213ba8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213bac: 0x1012  mflo        $v0
    ctx->pc = 0x213bacu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213bb0: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x213bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x213bb4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x213bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x213bb8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213bb8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213bbc: 0x1012  mflo        $v0
    ctx->pc = 0x213bbcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213bc0: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x213bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x213bc4: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x213bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x213bc8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213bc8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213bcc: 0x1012  mflo        $v0
    ctx->pc = 0x213bccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213bd0: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x213bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x213bd4: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x213bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x213bd8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213bd8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213bdc: 0x1012  mflo        $v0
    ctx->pc = 0x213bdcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213be0: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x213be0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x213be4: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x213be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x213be8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x213be8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213bec: 0x1012  mflo        $v0
    ctx->pc = 0x213becu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213bf0: 0xac820034  sw          $v0, 0x34($a0)
    ctx->pc = 0x213bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
label_213bf4:
    // 0x213bf4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x213bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x213bf8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x213bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x213bfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x213bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x213c00: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x213c00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x213c04: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x213c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x213c08: 0x162000b0  bnez        $s1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x213C08u;
    {
        const bool branch_taken_0x213c08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C08u;
        // 0x213c0c: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c08) {
            ctx->pc = 0x213ECCu;
            goto label_213ecc;
        }
    }
    ctx->pc = 0x213C10u;
    // 0x213c10: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x213c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x213c14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x213c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c18: 0x24a595f8  addiu       $a1, $a1, -0x6A08
    ctx->pc = 0x213c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940152));
    // 0x213c1c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x213c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x213c20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x213c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213C24u;
    SET_GPR_U32(ctx, 31, 0x213C2Cu);
    ctx->pc = 0x213C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C24u;
    // 0x213c28: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213C24u, 0x213C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C2Cu;
label_213c2c:
    // 0x213c2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c30: 0x162000a7  bnez        $s1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x213C30u;
    {
        const bool branch_taken_0x213c30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C30u;
        // 0x213c34: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c30) {
            ctx->pc = 0x213ED0u;
            goto label_213ed0;
        }
    }
    ctx->pc = 0x213C38u;
    // 0x213c38: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x213c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213c3c: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x213c3cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x213c40: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x213c40u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x213c44: 0x0  nop
    ctx->pc = 0x213c44u;
    // NOP
label_213c48:
    // 0x213c48: 0x27a50083  addiu       $a1, $sp, 0x83
    ctx->pc = 0x213c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 131));
    // 0x213c4c: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x213c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x213c50: 0x27a70085  addiu       $a3, $sp, 0x85
    ctx->pc = 0x213c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 133));
    // 0x213c54: 0x27a80086  addiu       $t0, $sp, 0x86
    ctx->pc = 0x213c54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 134));
    // 0x213c58: 0x27a90087  addiu       $t1, $sp, 0x87
    ctx->pc = 0x213c58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 135));
    // 0x213c5c: 0x27aa0088  addiu       $t2, $sp, 0x88
    ctx->pc = 0x213c5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x213c60: 0x27ab0089  addiu       $t3, $sp, 0x89
    ctx->pc = 0x213c60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 137));
    // 0x213c64: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x213c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x213c68: 0x27a30082  addiu       $v1, $sp, 0x82
    ctx->pc = 0x213c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
    // 0x213c6c: 0x27ac008a  addiu       $t4, $sp, 0x8A
    ctx->pc = 0x213c6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
    // 0x213c70: 0x27ad008b  addiu       $t5, $sp, 0x8B
    ctx->pc = 0x213c70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 139));
    // 0x213c74: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x213c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x213c78: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x213c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x213c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c80: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x213c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x213c84: 0x26a59650  addiu       $a1, $s5, -0x69B0
    ctx->pc = 0x213c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940240));
    // 0x213c88: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x213c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x213c8c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x213c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x213c90: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x213c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x213c94: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x213c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x213c98: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x213c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x213c9c: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x213c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x213ca0: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x213ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x213ca4: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x213ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x213ca8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x213ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x213cac: 0x27aa0081  addiu       $t2, $sp, 0x81
    ctx->pc = 0x213cacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 129));
    // 0x213cb0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x213cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x213cb4: 0x27ab00d8  addiu       $t3, $sp, 0xD8
    ctx->pc = 0x213cb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x213cb8: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x213cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x213cbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213CBCu;
    SET_GPR_U32(ctx, 31, 0x213CC4u);
    ctx->pc = 0x213CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213CBCu;
    // 0x213cc0: 0xafad0050  sw          $t5, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213CBCu, 0x213CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CC4u;
label_213cc4:
    // 0x213cc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213cc8: 0x1620007e  bnez        $s1, . + 4 + (0x7E << 2)
    ctx->pc = 0x213CC8u;
    {
        const bool branch_taken_0x213cc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CC8u;
        // 0x213ccc: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213cc8) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213CD0u;
    // 0x213cd0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x213CD0u;
    SET_GPR_U32(ctx, 31, 0x213CD8u);
    ctx->pc = 0x213CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213CD0u;
    // 0x213cd4: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x213CD0u, 0x213CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CD8u;
label_213cd8:
    // 0x213cd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x213cd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213cdc: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x213cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x213ce0: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x213CE0u;
    {
        const bool branch_taken_0x213ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CE0u;
        // 0x213ce4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ce0) {
            ctx->pc = 0x213EC0u;
            goto label_213ec0;
        }
    }
    ctx->pc = 0x213CE8u;
    // 0x213ce8: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x213ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213cec: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x213cecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x213cf0: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x213cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x213cf4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x213cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x213cf8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x213cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x213cfc: 0x93a20081  lbu         $v0, 0x81($sp)
    ctx->pc = 0x213cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 129)));
    // 0x213d00: 0xa0820008  sb          $v0, 0x8($a0)
    ctx->pc = 0x213d00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x213d04: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x213d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213d08: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x213d08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x213d0c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x213d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x213d10: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x213d10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x213d14: 0x8f82d93c  lw          $v0, -0x26C4($gp)
    ctx->pc = 0x213d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213d18: 0x93a40082  lbu         $a0, 0x82($sp)
    ctx->pc = 0x213d18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x213d1c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x213d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x213d20: 0xa044000a  sb          $a0, 0xA($v0)
    ctx->pc = 0x213d20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x213d24: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x213d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213d28: 0x93a40083  lbu         $a0, 0x83($sp)
    ctx->pc = 0x213d28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 131)));
    // 0x213d2c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x213d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x213d30: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x213d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x213d34: 0x8f82d93c  lw          $v0, -0x26C4($gp)
    ctx->pc = 0x213d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213d38: 0x93a40084  lbu         $a0, 0x84($sp)
    ctx->pc = 0x213d38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x213d3c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x213d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x213d40: 0xa044000c  sb          $a0, 0xC($v0)
    ctx->pc = 0x213d40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x213d44: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x213d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213d48: 0x93a20085  lbu         $v0, 0x85($sp)
    ctx->pc = 0x213d48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 133)));
    // 0x213d4c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x213d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x213d50: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x213d50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x213d54: 0x93a40086  lbu         $a0, 0x86($sp)
    ctx->pc = 0x213d54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 134)));
    // 0x213d58: 0x93a20087  lbu         $v0, 0x87($sp)
    ctx->pc = 0x213d58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 135)));
    // 0x213d5c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x213d5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x213d60: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x213d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x213d64: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x213d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213d68: 0x1ca00008  bgtz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x213D68u;
    {
        const bool branch_taken_0x213d68 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x213D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D68u;
        // 0x213d6c: 0x901018  mult        $v0, $a0, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d68) {
            ctx->pc = 0x213D8Cu;
            goto label_213d8c;
        }
    }
    ctx->pc = 0x213D70u;
    // 0x213d70: 0x93a40089  lbu         $a0, 0x89($sp)
    ctx->pc = 0x213d70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 137)));
    // 0x213d74: 0x93a2008a  lbu         $v0, 0x8A($sp)
    ctx->pc = 0x213d74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x213d78: 0x93a3008b  lbu         $v1, 0x8B($sp)
    ctx->pc = 0x213d78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 139)));
    // 0x213d7c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x213d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x213d80: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x213d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213d84: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x213D84u;
    {
        const bool branch_taken_0x213d84 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x213D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D84u;
        // 0x213d88: 0x901018  mult        $v0, $a0, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d84) {
            ctx->pc = 0x213DACu;
            goto label_213dac;
        }
    }
    ctx->pc = 0x213D8Cu;
label_213d8c:
    // 0x213d8c: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x213d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213d90: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213D90u;
    {
        const bool branch_taken_0x213d90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x213d90) {
            ctx->pc = 0x213D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213D90u;
            // 0x213d94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x213D98u;
            goto label_213d98;
        }
    }
    ctx->pc = 0x213D98u;
label_213d98:
    // 0x213d98: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x213d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x213d9c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x213d9cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x213da0: 0x1012  mflo        $v0
    ctx->pc = 0x213da0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213da4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x213DA4u;
    {
        const bool branch_taken_0x213da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DA4u;
        // 0x213da8: 0xa062000e  sb          $v0, 0xE($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213da4) {
            ctx->pc = 0x213DBCu;
            goto label_213dbc;
        }
    }
    ctx->pc = 0x213DACu;
label_213dac:
    // 0x213dac: 0x8f82d93c  lw          $v0, -0x26C4($gp)
    ctx->pc = 0x213dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x213db0: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x213db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x213db4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x213db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x213db8: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x213db8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
label_213dbc:
    // 0x213dbc: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213dc0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x213dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x213dc4: 0xc084150  jal         func_210540
    ctx->pc = 0x213DC4u;
    SET_GPR_U32(ctx, 31, 0x213DCCu);
    ctx->pc = 0x213DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DC4u;
    // 0x213dc8: 0x8fa600d8  lw          $a2, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x213DC4u, 0x213DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DCCu;
label_213dcc:
    // 0x213dcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213dd0: 0x1620003c  bnez        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x213DD0u;
    {
        const bool branch_taken_0x213dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DD0u;
        // 0x213dd4: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213dd0) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213DD8u;
    // 0x213dd8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213ddc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x213ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x213de0: 0xc084150  jal         func_210540
    ctx->pc = 0x213DE0u;
    SET_GPR_U32(ctx, 31, 0x213DE8u);
    ctx->pc = 0x213DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DE0u;
    // 0x213de4: 0x8fa600dc  lw          $a2, 0xDC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x213DE0u, 0x213DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DE8u;
label_213de8:
    // 0x213de8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213dec: 0x16200035  bnez        $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x213DECu;
    {
        const bool branch_taken_0x213dec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DECu;
        // 0x213df0: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213dec) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213DF4u;
    // 0x213df4: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213df8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x213df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213dfc: 0xc084150  jal         func_210540
    ctx->pc = 0x213DFCu;
    SET_GPR_U32(ctx, 31, 0x213E04u);
    ctx->pc = 0x213E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DFCu;
    // 0x213e00: 0x8fa600dc  lw          $a2, 0xDC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x213DFCu, 0x213E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E04u;
label_213e04:
    // 0x213e04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e08: 0x1620002e  bnez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x213E08u;
    {
        const bool branch_taken_0x213e08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E08u;
        // 0x213e0c: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e08) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213E10u;
    // 0x213e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e14: 0x26859780  addiu       $a1, $s4, -0x6880
    ctx->pc = 0x213e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940544));
    // 0x213e18: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x213e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x213e1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213E1Cu;
    SET_GPR_U32(ctx, 31, 0x213E24u);
    ctx->pc = 0x213E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E1Cu;
    // 0x213e20: 0x27a700e4  addiu       $a3, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213E1Cu, 0x213E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E24u;
label_213e24:
    // 0x213e24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e28: 0x16200026  bnez        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x213E28u;
    {
        const bool branch_taken_0x213e28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E28u;
        // 0x213e2c: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e28) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213E30u;
    // 0x213e30: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213e34: 0x27a700e8  addiu       $a3, $sp, 0xE8
    ctx->pc = 0x213e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x213e38: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x213e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x213e3c: 0xc07a768  jal         func_1E9DA0
    ctx->pc = 0x213E3Cu;
    SET_GPR_U32(ctx, 31, 0x213E44u);
    ctx->pc = 0x213E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E3Cu;
    // 0x213e40: 0x8fa600e4  lw          $a2, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DA0u, 0x213E3Cu, 0x213E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E44u;
label_213e44:
    // 0x213e44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e48: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x213e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x213e4c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213E4Cu;
    {
        const bool branch_taken_0x213e4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x213E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E4Cu;
        // 0x213e50: 0x24020041  addiu       $v0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e4c) {
            ctx->pc = 0x213E5Cu;
            goto label_213e5c;
        }
    }
    ctx->pc = 0x213E54u;
    // 0x213e54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e58: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x213e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_213e5c:
    // 0x213e5c: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x213E5Cu;
    {
        const bool branch_taken_0x213e5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E5Cu;
        // 0x213e60: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e5c) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213E64u;
    // 0x213e64: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213e68: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x213e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x213e6c: 0xc084150  jal         func_210540
    ctx->pc = 0x213E6Cu;
    SET_GPR_U32(ctx, 31, 0x213E74u);
    ctx->pc = 0x213E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E6Cu;
    // 0x213e70: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x213E6Cu, 0x213E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E74u;
label_213e74:
    // 0x213e74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e78: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x213E78u;
    {
        const bool branch_taken_0x213e78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E78u;
        // 0x213e7c: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e78) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213E80u;
    // 0x213e80: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213e84: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x213e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x213e88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x213e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e8c: 0xc084150  jal         func_210540
    ctx->pc = 0x213E8Cu;
    SET_GPR_U32(ctx, 31, 0x213E94u);
    ctx->pc = 0x213E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E8Cu;
    // 0x213e90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x213E8Cu, 0x213E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E94u;
label_213e94:
    // 0x213e94: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x213e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x213e98: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x213e98u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x213e9c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x213E9Cu;
    {
        const bool branch_taken_0x213e9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E9Cu;
        // 0x213ea0: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e9c) {
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213EA4u;
    // 0x213ea4: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x213ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x213ea8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x213ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x213eac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x213eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213eb0: 0xc084150  jal         func_210540
    ctx->pc = 0x213EB0u;
    SET_GPR_U32(ctx, 31, 0x213EB8u);
    ctx->pc = 0x213EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213EB0u;
    // 0x213eb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x213EB0u, 0x213EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213EB8u;
label_213eb8:
    // 0x213eb8: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x213eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x213ebc: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x213ebcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_213ec0:
    // 0x213ec0: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x213ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_213ec4:
    // 0x213ec4: 0x1220ff60  beqz        $s1, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x213EC4u;
    {
        const bool branch_taken_0x213ec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x213EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EC4u;
        // 0x213ec8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ec4) {
            ctx->pc = 0x213C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_213c48;
        }
    }
    ctx->pc = 0x213ECCu;
label_213ecc:
    // 0x213ecc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x213eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_213ed0:
    // 0x213ed0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213ED0u;
    {
        const bool branch_taken_0x213ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213ed0) {
            ctx->pc = 0x213EE0u;
            goto label_213ee0;
        }
    }
    ctx->pc = 0x213ED8u;
    // 0x213ed8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x213ED8u;
    SET_GPR_U32(ctx, 31, 0x213EE0u);
    ctx->pc = 0x213EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213ED8u;
    // 0x213edc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x213ED8u, 0x213EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213EE0u;
label_213ee0:
    // 0x213ee0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x213EE0u;
    {
        const bool branch_taken_0x213ee0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x213EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EE0u;
        // 0x213ee4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ee0) {
            ctx->pc = 0x213F00u;
            goto label_213f00;
        }
    }
    ctx->pc = 0x213EE8u;
    // 0x213ee8: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213EE8u;
    {
        const bool branch_taken_0x213ee8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x213EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EE8u;
        // 0x213eec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ee8) {
            ctx->pc = 0x213F00u;
            goto label_213f00;
        }
    }
    ctx->pc = 0x213EF0u;
    // 0x213ef0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x213EF0u;
    {
        const bool branch_taken_0x213ef0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x213EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EF0u;
        // 0x213ef4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ef0) {
            ctx->pc = 0x213F00u;
            goto label_213f00;
        }
    }
    ctx->pc = 0x213EF8u;
    // 0x213ef8: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x213EF8u;
    {
        const bool branch_taken_0x213ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x213ef8) {
            ctx->pc = 0x213F04u;
            goto label_213f04;
        }
    }
    ctx->pc = 0x213F00u;
label_213f00:
    // 0x213f00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x213f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_213f04:
    // 0x213f04: 0x16200057  bnez        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x213F04u;
    {
        const bool branch_taken_0x213f04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F04u;
        // 0x213f08: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213f04) {
            ctx->pc = 0x214064u;
            goto label_214064;
        }
    }
    ctx->pc = 0x213F0Cu;
    // 0x213f0c: 0x272001b  divu        $zero, $s3, $s2
    ctx->pc = 0x213f0cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x213f10: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x213f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x213f14: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213F14u;
    {
        const bool branch_taken_0x213f14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f14) {
            ctx->pc = 0x213F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213F14u;
            // 0x213f18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x213F1Cu;
            goto label_213f1c;
        }
    }
    ctx->pc = 0x213F1Cu;
label_213f1c:
    // 0x213f1c: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x213f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x213f20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f24: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x213f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x213f28: 0x1812  mflo        $v1
    ctx->pc = 0x213f28u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x213f2c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x213F2Cu;
    SET_GPR_U32(ctx, 31, 0x213F34u);
    ctx->pc = 0x213F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F2Cu;
    // 0x213f30: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x213F2Cu, 0x213F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F34u;
label_213f34:
    // 0x213f34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x213F34u;
    {
        const bool branch_taken_0x213f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f34) {
            ctx->pc = 0x213F54u;
            goto label_213f54;
        }
    }
    ctx->pc = 0x213F3Cu;
    // 0x213f3c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x213F3Cu;
    SET_GPR_U32(ctx, 31, 0x213F44u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x213F3Cu, 0x213F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F44u;
label_213f44:
    // 0x213f44: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x213f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x213f48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x213f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f4c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x213F4Cu;
    SET_GPR_U32(ctx, 31, 0x213F54u);
    ctx->pc = 0x213F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F4Cu;
    // 0x213f50: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x213F4Cu, 0x213F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F54u;
label_213f54:
    // 0x213f54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x213f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x213f58: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x213f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x213f5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x213f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x213f60: 0x24a597b8  addiu       $a1, $a1, -0x6848
    ctx->pc = 0x213f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940600));
    // 0x213f64: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x213f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x213f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f6c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x213f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x213f70: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x213f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x213f74: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x213f74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x213f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213F78u;
    SET_GPR_U32(ctx, 31, 0x213F80u);
    ctx->pc = 0x213F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F78u;
    // 0x213f7c: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213F78u, 0x213F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F80u;
label_213f80:
    // 0x213f80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f84: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x213F84u;
    {
        const bool branch_taken_0x213f84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F84u;
        // 0x213f88: 0x3c120014  lui         $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213f84) {
            ctx->pc = 0x214004u;
            goto label_214004;
        }
    }
    ctx->pc = 0x213F8Cu;
    // 0x213f8c: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x213f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_213f90:
    // 0x213f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f94: 0x264597e8  addiu       $a1, $s2, -0x6818
    ctx->pc = 0x213f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294940648));
    // 0x213f98: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x213f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x213f9c: 0x27a700ec  addiu       $a3, $sp, 0xEC
    ctx->pc = 0x213f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x213fa0: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x213fa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x213fa4: 0x27a9008c  addiu       $t1, $sp, 0x8C
    ctx->pc = 0x213fa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x213fa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x213FA8u;
    SET_GPR_U32(ctx, 31, 0x213FB0u);
    ctx->pc = 0x213FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213FA8u;
    // 0x213fac: 0x27aa008d  addiu       $t2, $sp, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x213FA8u, 0x213FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213FB0u;
label_213fb0:
    // 0x213fb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x213fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fb4: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x213FB4u;
    {
        const bool branch_taken_0x213fb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x213FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FB4u;
        // 0x213fb8: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213fb4) {
            ctx->pc = 0x214004u;
            goto label_214004;
        }
    }
    ctx->pc = 0x213FBCu;
    // 0x213fbc: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x213fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x213fc0: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x213fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x213fc4: 0x8f84d938  lw          $a0, -0x26C8($gp)
    ctx->pc = 0x213fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957368)));
    // 0x213fc8: 0x93a5008c  lbu         $a1, 0x8C($sp)
    ctx->pc = 0x213fc8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x213fcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213fd0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x213fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x213fd4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x213fd8: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x213fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x213fdc: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x213fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x213fe0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x213fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x213fe4: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x213fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x213fe8: 0x8f84d938  lw          $a0, -0x26C8($gp)
    ctx->pc = 0x213fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957368)));
    // 0x213fec: 0x93a5008d  lbu         $a1, 0x8D($sp)
    ctx->pc = 0x213fecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 141)));
    // 0x213ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213ff4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x213ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x213ff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213ffc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x213FFCu;
    {
        const bool branch_taken_0x213ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FFCu;
        // 0x214000: 0xa0650001  sb          $a1, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ffc) {
            ctx->pc = 0x213F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_213f90;
        }
    }
    ctx->pc = 0x214004u;
label_214004:
    // 0x214004: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x214004u;
    {
        const bool branch_taken_0x214004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x214008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214004u;
        // 0x214008: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214004) {
            ctx->pc = 0x214028u;
            goto label_214028;
        }
    }
    ctx->pc = 0x21400Cu;
    // 0x21400c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21400cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x214010: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214010u;
    {
        const bool branch_taken_0x214010 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x214014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214010u;
        // 0x214014: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214010) {
            ctx->pc = 0x214028u;
            goto label_214028;
        }
    }
    ctx->pc = 0x214018u;
    // 0x214018: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214018u;
    {
        const bool branch_taken_0x214018 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x21401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214018u;
        // 0x21401c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214018) {
            ctx->pc = 0x214028u;
            goto label_214028;
        }
    }
    ctx->pc = 0x214020u;
    // 0x214020: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214020u;
    {
        const bool branch_taken_0x214020 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x214024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214020u;
        // 0x214024: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214020) {
            ctx->pc = 0x214030u;
            goto label_214030;
        }
    }
    ctx->pc = 0x214028u;
label_214028:
    // 0x214028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21402c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21402cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214030:
    // 0x214030: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x214030u;
    {
        const bool branch_taken_0x214030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x214034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214030u;
        // 0x214034: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214030) {
            ctx->pc = 0x214050u;
            goto label_214050;
        }
    }
    ctx->pc = 0x214038u;
    // 0x214038: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x214038u;
    {
        const bool branch_taken_0x214038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214038u;
        // 0x21403c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214038) {
            ctx->pc = 0x214060u;
            goto label_214060;
        }
    }
    ctx->pc = 0x214040u;
    // 0x214040: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x214040u;
    SET_GPR_U32(ctx, 31, 0x214048u);
    ctx->pc = 0x214044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214040u;
    // 0x214044: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x214040u, 0x214048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214048u;
label_214048:
    // 0x214048: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x214048u;
    {
        const bool branch_taken_0x214048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214048u;
        // 0x21404c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214048) {
            ctx->pc = 0x214060u;
            goto label_214060;
        }
    }
    ctx->pc = 0x214050u;
label_214050:
    // 0x214050: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x214050u;
    {
        const bool branch_taken_0x214050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214050) {
            ctx->pc = 0x214054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214050u;
            // 0x214054: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214064u;
            goto label_214064;
        }
    }
    ctx->pc = 0x214058u;
    // 0x214058: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x214058u;
    SET_GPR_U32(ctx, 31, 0x214060u);
    ctx->pc = 0x21405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214058u;
    // 0x21405c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x214058u, 0x214060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214060u;
label_214060:
    // 0x214060: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x214060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
label_214064:
    // 0x214064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214068: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x214068u;
    SET_GPR_U32(ctx, 31, 0x214070u);
    ctx->pc = 0x21406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214068u;
    // 0x21406c: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x214068u, 0x214070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214070u;
label_214070:
    // 0x214070: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x214070u;
    {
        const bool branch_taken_0x214070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214070) {
            ctx->pc = 0x2140B8u;
            goto label_2140b8;
        }
    }
    ctx->pc = 0x214078u;
    // 0x214078: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x214078u;
    {
        const bool branch_taken_0x214078 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x214078) {
            ctx->pc = 0x2140A0u;
            goto label_2140a0;
        }
    }
    ctx->pc = 0x214080u;
    // 0x214080: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x214080u;
    SET_GPR_U32(ctx, 31, 0x214088u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x214080u, 0x214088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214088u;
label_214088:
    // 0x214088: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x214088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x21408c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21408cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214090: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x214090u;
    SET_GPR_U32(ctx, 31, 0x214098u);
    ctx->pc = 0x214094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214090u;
    // 0x214094: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x214090u, 0x214098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214098u;
label_214098:
    // 0x214098: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x214098u;
    {
        const bool branch_taken_0x214098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214098u;
        // 0x21409c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214098) {
            ctx->pc = 0x2140B8u;
            goto label_2140b8;
        }
    }
    ctx->pc = 0x2140A0u;
label_2140a0:
    // 0x2140a0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2140A0u;
    SET_GPR_U32(ctx, 31, 0x2140A8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2140A0u, 0x2140A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140A8u;
label_2140a8:
    // 0x2140a8: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x2140a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x2140ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2140acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2140b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2140B0u;
    SET_GPR_U32(ctx, 31, 0x2140B8u);
    ctx->pc = 0x2140B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140B0u;
    // 0x2140b4: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2140B0u, 0x2140B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140B8u;
label_2140b8:
    // 0x2140b8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2140B8u;
    {
        const bool branch_taken_0x2140b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2140BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140B8u;
        // 0x2140bc: 0x9383d930  lbu         $v1, -0x26D0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2140b8) {
            ctx->pc = 0x2140D0u;
            goto label_2140d0;
        }
    }
    ctx->pc = 0x2140C0u;
    // 0x2140c0: 0xc08424c  jal         func_210930
    ctx->pc = 0x2140C0u;
    SET_GPR_U32(ctx, 31, 0x2140C8u);
    ctx->pc = 0x210930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210930u, 0x2140C0u, 0x2140C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140C8u;
label_2140c8:
    // 0x2140c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2140c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2140cc:
    // 0x2140cc: 0x9383d930  lbu         $v1, -0x26D0($gp)
    ctx->pc = 0x2140ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957360)));
label_2140d0:
    // 0x2140d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2140d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2140d4: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x2140d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2140d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2140d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2140dc: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x2140dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2140e0: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x2140e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2140e4: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x2140e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2140e8: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x2140e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2140ec: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x2140ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2140f0: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2140f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2140f4: 0xa383d930  sb          $v1, -0x26D0($gp)
    ctx->pc = 0x2140f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957360), (uint8_t)GPR_U32(ctx, 3));
    // 0x2140f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2140F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2140FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140F8u;
        // 0x2140fc: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2140F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214100u;
}
