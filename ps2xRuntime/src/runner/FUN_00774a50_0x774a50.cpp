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

// Function: FUN_00774a50
// Address: 0x774a50 - 0x775828
void FUN_00774a50_0x774a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00774a50_0x774a50");
#endif

    switch (ctx->pc) {
        case 0x774a94u: goto label_774a94;
        case 0x774c98u: goto label_774c98;
        case 0x774e94u: goto label_774e94;
        case 0x774ec8u: goto label_774ec8;
        case 0x774f04u: goto label_774f04;
        case 0x774f1cu: goto label_774f1c;
        case 0x774f34u: goto label_774f34;
        case 0x774fa8u: goto label_774fa8;
        case 0x774fc0u: goto label_774fc0;
        case 0x774fe4u: goto label_774fe4;
        case 0x774ff4u: goto label_774ff4;
        case 0x775008u: goto label_775008;
        case 0x77501cu: goto label_77501c;
        case 0x775030u: goto label_775030;
        case 0x775044u: goto label_775044;
        case 0x775054u: goto label_775054;
        case 0x775068u: goto label_775068;
        case 0x77507cu: goto label_77507c;
        case 0x775090u: goto label_775090;
        case 0x7750a4u: goto label_7750a4;
        case 0x7750b8u: goto label_7750b8;
        case 0x7750ccu: goto label_7750cc;
        case 0x7750e0u: goto label_7750e0;
        case 0x7750f8u: goto label_7750f8;
        case 0x77510cu: goto label_77510c;
        case 0x775118u: goto label_775118;
        case 0x775120u: goto label_775120;
        case 0x775138u: goto label_775138;
        case 0x775150u: goto label_775150;
        case 0x775168u: goto label_775168;
        case 0x775180u: goto label_775180;
        case 0x775198u: goto label_775198;
        case 0x7751b0u: goto label_7751b0;
        case 0x7751c8u: goto label_7751c8;
        case 0x7751e0u: goto label_7751e0;
        case 0x7751f8u: goto label_7751f8;
        case 0x775210u: goto label_775210;
        case 0x775228u: goto label_775228;
        case 0x775230u: goto label_775230;
        case 0x775248u: goto label_775248;
        case 0x775260u: goto label_775260;
        case 0x775278u: goto label_775278;
        case 0x775290u: goto label_775290;
        case 0x7752a8u: goto label_7752a8;
        case 0x7752c0u: goto label_7752c0;
        case 0x7752d8u: goto label_7752d8;
        case 0x7752f0u: goto label_7752f0;
        case 0x775308u: goto label_775308;
        case 0x775320u: goto label_775320;
        case 0x775338u: goto label_775338;
        case 0x775350u: goto label_775350;
        case 0x775368u: goto label_775368;
        case 0x775380u: goto label_775380;
        case 0x775398u: goto label_775398;
        case 0x7753b0u: goto label_7753b0;
        case 0x7753c8u: goto label_7753c8;
        case 0x7753e0u: goto label_7753e0;
        case 0x7753f4u: goto label_7753f4;
        case 0x775408u: goto label_775408;
        case 0x77542cu: goto label_77542c;
        case 0x775464u: goto label_775464;
        case 0x775478u: goto label_775478;
        case 0x7754a4u: goto label_7754a4;
        case 0x7754b4u: goto label_7754b4;
        case 0x7754d4u: goto label_7754d4;
        case 0x7754f0u: goto label_7754f0;
        case 0x775520u: goto label_775520;
        case 0x775534u: goto label_775534;
        case 0x775550u: goto label_775550;
        case 0x7755bcu: goto label_7755bc;
        case 0x7755d0u: goto label_7755d0;
        case 0x7755e4u: goto label_7755e4;
        case 0x7755f8u: goto label_7755f8;
        case 0x77560cu: goto label_77560c;
        case 0x775620u: goto label_775620;
        case 0x775634u: goto label_775634;
        case 0x775648u: goto label_775648;
        case 0x77565cu: goto label_77565c;
        case 0x775670u: goto label_775670;
        case 0x775684u: goto label_775684;
        case 0x775698u: goto label_775698;
        case 0x7756acu: goto label_7756ac;
        case 0x7756c0u: goto label_7756c0;
        case 0x7756d4u: goto label_7756d4;
        case 0x7756e8u: goto label_7756e8;
        case 0x7756f8u: goto label_7756f8;
        case 0x775714u: goto label_775714;
        case 0x775750u: goto label_775750;
        case 0x77575cu: goto label_77575c;
        case 0x775768u: goto label_775768;
        case 0x775774u: goto label_775774;
        case 0x775780u: goto label_775780;
        case 0x77578cu: goto label_77578c;
        case 0x775798u: goto label_775798;
        case 0x7757a4u: goto label_7757a4;
        case 0x7757b4u: goto label_7757b4;
        case 0x7757c0u: goto label_7757c0;
        case 0x7757c8u: goto label_7757c8;
        case 0x7757d0u: goto label_7757d0;
        case 0x7757d8u: goto label_7757d8;
        case 0x7757e0u: goto label_7757e0;
        case 0x7757e8u: goto label_7757e8;
        case 0x7757f0u: goto label_7757f0;
        case 0x7757f8u: goto label_7757f8;
        default: break;
    }

    ctx->pc = 0x774a50u;

    // 0x774a50: 0x27bdfcb0  addiu       $sp, $sp, -0x350
    ctx->pc = 0x774a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966448));
    // 0x774a54: 0xafa401ac  sw          $a0, 0x1AC($sp)
    ctx->pc = 0x774a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 4));
    // 0x774a58: 0x7fb702d0  sq          $s7, 0x2D0($sp)
    ctx->pc = 0x774a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 23));
    // 0x774a5c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x774a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x774a60: 0xafa701b0  sw          $a3, 0x1B0($sp)
    ctx->pc = 0x774a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 7));
    // 0x774a64: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x774a64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774a68: 0x7fb00340  sq          $s0, 0x340($sp)
    ctx->pc = 0x774a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 16));
    // 0x774a6c: 0x7fb10330  sq          $s1, 0x330($sp)
    ctx->pc = 0x774a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 17));
    // 0x774a70: 0x7fb20320  sq          $s2, 0x320($sp)
    ctx->pc = 0x774a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 18));
    // 0x774a74: 0x7fb30310  sq          $s3, 0x310($sp)
    ctx->pc = 0x774a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 19));
    // 0x774a78: 0x7fb40300  sq          $s4, 0x300($sp)
    ctx->pc = 0x774a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 20));
    // 0x774a7c: 0x7fb502f0  sq          $s5, 0x2F0($sp)
    ctx->pc = 0x774a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 21));
    // 0x774a80: 0x7fb602e0  sq          $s6, 0x2E0($sp)
    ctx->pc = 0x774a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 22));
    // 0x774a84: 0x7fbe02c0  sq          $fp, 0x2C0($sp)
    ctx->pc = 0x774a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 30));
    // 0x774a88: 0xffbf02b0  sd          $ra, 0x2B0($sp)
    ctx->pc = 0x774a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 688), GPR_U64(ctx, 31));
    // 0x774a8c: 0xc1c26f8  jal         func_709BE0
    ctx->pc = 0x774A8Cu;
    SET_GPR_U32(ctx, 31, 0x774A94u);
    ctx->pc = 0x774A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774A8Cu;
    // 0x774a90: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE0u, 0x774A8Cu, 0x774A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774A94u;
label_774a94:
    // 0x774a94: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x774a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x774a98: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x774a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x774a9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x774a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x774aa0: 0x8fa501ac  lw          $a1, 0x1AC($sp)
    ctx->pc = 0x774aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x774aa4: 0x244228b8  addiu       $v0, $v0, 0x28B8
    ctx->pc = 0x774aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10424));
    // 0x774aa8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x774aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x774aac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x774aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x774ab0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x774ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x774ab4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x774ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x774ab8: 0x532c0  sll         $a2, $a1, 11
    ctx->pc = 0x774ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    // 0x774abc: 0x2484ddb0  addiu       $a0, $a0, -0x2250
    ctx->pc = 0x774abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958512));
    // 0x774ac0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x774ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x774ac4: 0x24422dc0  addiu       $v0, $v0, 0x2DC0
    ctx->pc = 0x774ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11712));
    // 0x774ac8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x774ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x774acc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x774accu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x774ad0: 0xafa601b4  sw          $a2, 0x1B4($sp)
    ctx->pc = 0x774ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 6));
    // 0x774ad4: 0xe61825  or          $v1, $a3, $a2
    ctx->pc = 0x774ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x774ad8: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x774ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x774adc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x774adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x774ae0: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x774ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x774ae4: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x774ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x774ae8: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x774AE8u;
    {
        const bool branch_taken_0x774ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x774AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774AE8u;
        // 0x774aec: 0x8fa201b4  lw          $v0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774ae8) {
            ctx->pc = 0x774CECu;
            goto label_774cec;
        }
    }
    ctx->pc = 0x774AF0u;
    // 0x774af0: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x774af0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x774af4: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x774af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x774af8: 0xafa80294  sw          $t0, 0x294($sp)
    ctx->pc = 0x774af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 8));
    // 0x774afc: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x774afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x774b00: 0xafa40298  sw          $a0, 0x298($sp)
    ctx->pc = 0x774b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 4));
    // 0x774b04: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x774b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x774b08: 0x27a800f4  addiu       $t0, $sp, 0xF4
    ctx->pc = 0x774b08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x774b0c: 0xafa5029c  sw          $a1, 0x29C($sp)
    ctx->pc = 0x774b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 668), GPR_U32(ctx, 5));
    // 0x774b10: 0xafa602a0  sw          $a2, 0x2A0($sp)
    ctx->pc = 0x774b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 6));
    // 0x774b14: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x774b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x774b18: 0xafa801e0  sw          $t0, 0x1E0($sp)
    ctx->pc = 0x774b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 8));
    // 0x774b1c: 0x27a500fc  addiu       $a1, $sp, 0xFC
    ctx->pc = 0x774b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x774b20: 0xafa401e4  sw          $a0, 0x1E4($sp)
    ctx->pc = 0x774b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 4));
    // 0x774b24: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x774b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x774b28: 0x27a80104  addiu       $t0, $sp, 0x104
    ctx->pc = 0x774b28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x774b2c: 0xafa501e8  sw          $a1, 0x1E8($sp)
    ctx->pc = 0x774b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 5));
    // 0x774b30: 0xafa601ec  sw          $a2, 0x1EC($sp)
    ctx->pc = 0x774b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 6));
    // 0x774b34: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x774b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x774b38: 0xafa801f0  sw          $t0, 0x1F0($sp)
    ctx->pc = 0x774b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 8));
    // 0x774b3c: 0x27a50114  addiu       $a1, $sp, 0x114
    ctx->pc = 0x774b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x774b40: 0xafa401f4  sw          $a0, 0x1F4($sp)
    ctx->pc = 0x774b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 4));
    // 0x774b44: 0x27a60118  addiu       $a2, $sp, 0x118
    ctx->pc = 0x774b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x774b48: 0x27a8011c  addiu       $t0, $sp, 0x11C
    ctx->pc = 0x774b48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x774b4c: 0xafa501f8  sw          $a1, 0x1F8($sp)
    ctx->pc = 0x774b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 5));
    // 0x774b50: 0xafa601fc  sw          $a2, 0x1FC($sp)
    ctx->pc = 0x774b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 6));
    // 0x774b54: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x774b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x774b58: 0xafa80200  sw          $t0, 0x200($sp)
    ctx->pc = 0x774b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 8));
    // 0x774b5c: 0x27a50124  addiu       $a1, $sp, 0x124
    ctx->pc = 0x774b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x774b60: 0xafa40204  sw          $a0, 0x204($sp)
    ctx->pc = 0x774b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 4));
    // 0x774b64: 0x27a60138  addiu       $a2, $sp, 0x138
    ctx->pc = 0x774b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x774b68: 0x27a8013c  addiu       $t0, $sp, 0x13C
    ctx->pc = 0x774b68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x774b6c: 0xafa50208  sw          $a1, 0x208($sp)
    ctx->pc = 0x774b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
    // 0x774b70: 0xafa6020c  sw          $a2, 0x20C($sp)
    ctx->pc = 0x774b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 6));
    // 0x774b74: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x774b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x774b78: 0xafa80210  sw          $t0, 0x210($sp)
    ctx->pc = 0x774b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 8));
    // 0x774b7c: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x774b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x774b80: 0xafa40280  sw          $a0, 0x280($sp)
    ctx->pc = 0x774b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 4));
    // 0x774b84: 0x27a60144  addiu       $a2, $sp, 0x144
    ctx->pc = 0x774b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x774b88: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x774b88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x774b8c: 0xafa50214  sw          $a1, 0x214($sp)
    ctx->pc = 0x774b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 5));
    // 0x774b90: 0xafa60218  sw          $a2, 0x218($sp)
    ctx->pc = 0x774b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 6));
    // 0x774b94: 0x27a40148  addiu       $a0, $sp, 0x148
    ctx->pc = 0x774b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x774b98: 0xafa80284  sw          $t0, 0x284($sp)
    ctx->pc = 0x774b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 644), GPR_U32(ctx, 8));
    // 0x774b9c: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x774b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x774ba0: 0xafa4021c  sw          $a0, 0x21C($sp)
    ctx->pc = 0x774ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 4));
    // 0x774ba4: 0x27a6014c  addiu       $a2, $sp, 0x14C
    ctx->pc = 0x774ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x774ba8: 0x27a80150  addiu       $t0, $sp, 0x150
    ctx->pc = 0x774ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x774bac: 0xafa50288  sw          $a1, 0x288($sp)
    ctx->pc = 0x774bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 5));
    // 0x774bb0: 0xafa60220  sw          $a2, 0x220($sp)
    ctx->pc = 0x774bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 6));
    // 0x774bb4: 0x27a40154  addiu       $a0, $sp, 0x154
    ctx->pc = 0x774bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x774bb8: 0xafa80224  sw          $t0, 0x224($sp)
    ctx->pc = 0x774bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 8));
    // 0x774bbc: 0x27a50158  addiu       $a1, $sp, 0x158
    ctx->pc = 0x774bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x774bc0: 0xafa40228  sw          $a0, 0x228($sp)
    ctx->pc = 0x774bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 4));
    // 0x774bc4: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x774bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x774bc8: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x774bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x774bcc: 0xafa5022c  sw          $a1, 0x22C($sp)
    ctx->pc = 0x774bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 5));
    // 0x774bd0: 0xafa60230  sw          $a2, 0x230($sp)
    ctx->pc = 0x774bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 6));
    // 0x774bd4: 0x27a40164  addiu       $a0, $sp, 0x164
    ctx->pc = 0x774bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x774bd8: 0xafa80234  sw          $t0, 0x234($sp)
    ctx->pc = 0x774bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 8));
    // 0x774bdc: 0x27a50168  addiu       $a1, $sp, 0x168
    ctx->pc = 0x774bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x774be0: 0xafa40238  sw          $a0, 0x238($sp)
    ctx->pc = 0x774be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 4));
    // 0x774be4: 0x27a6016c  addiu       $a2, $sp, 0x16C
    ctx->pc = 0x774be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x774be8: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x774be8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x774bec: 0xafa5023c  sw          $a1, 0x23C($sp)
    ctx->pc = 0x774becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 5));
    // 0x774bf0: 0xafa60240  sw          $a2, 0x240($sp)
    ctx->pc = 0x774bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 6));
    // 0x774bf4: 0x27a40174  addiu       $a0, $sp, 0x174
    ctx->pc = 0x774bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x774bf8: 0xafa80244  sw          $t0, 0x244($sp)
    ctx->pc = 0x774bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 8));
    // 0x774bfc: 0x27a50178  addiu       $a1, $sp, 0x178
    ctx->pc = 0x774bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x774c00: 0xafa40248  sw          $a0, 0x248($sp)
    ctx->pc = 0x774c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 4));
    // 0x774c04: 0x27a6017c  addiu       $a2, $sp, 0x17C
    ctx->pc = 0x774c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x774c08: 0x27a80180  addiu       $t0, $sp, 0x180
    ctx->pc = 0x774c08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x774c0c: 0xafa5024c  sw          $a1, 0x24C($sp)
    ctx->pc = 0x774c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 5));
    // 0x774c10: 0xafa60250  sw          $a2, 0x250($sp)
    ctx->pc = 0x774c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 6));
    // 0x774c14: 0x27a40184  addiu       $a0, $sp, 0x184
    ctx->pc = 0x774c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x774c18: 0xafa80254  sw          $t0, 0x254($sp)
    ctx->pc = 0x774c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 8));
    // 0x774c1c: 0x27a50188  addiu       $a1, $sp, 0x188
    ctx->pc = 0x774c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x774c20: 0x27a6018c  addiu       $a2, $sp, 0x18C
    ctx->pc = 0x774c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x774c24: 0x27a80190  addiu       $t0, $sp, 0x190
    ctx->pc = 0x774c24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x774c28: 0xafa40258  sw          $a0, 0x258($sp)
    ctx->pc = 0x774c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 4));
    // 0x774c2c: 0x24e30800  addiu       $v1, $a3, 0x800
    ctx->pc = 0x774c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x774c30: 0xafa5025c  sw          $a1, 0x25C($sp)
    ctx->pc = 0x774c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 5));
    // 0x774c34: 0x27a40194  addiu       $a0, $sp, 0x194
    ctx->pc = 0x774c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x774c38: 0xafa60260  sw          $a2, 0x260($sp)
    ctx->pc = 0x774c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 6));
    // 0x774c3c: 0x27a50198  addiu       $a1, $sp, 0x198
    ctx->pc = 0x774c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x774c40: 0xafa80264  sw          $t0, 0x264($sp)
    ctx->pc = 0x774c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 8));
    // 0x774c44: 0x27a6019c  addiu       $a2, $sp, 0x19C
    ctx->pc = 0x774c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x774c48: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x774c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x774c4c: 0xafa40268  sw          $a0, 0x268($sp)
    ctx->pc = 0x774c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 4));
    // 0x774c50: 0xafa5026c  sw          $a1, 0x26C($sp)
    ctx->pc = 0x774c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 5));
    // 0x774c54: 0x27a401a4  addiu       $a0, $sp, 0x1A4
    ctx->pc = 0x774c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x774c58: 0xafa60270  sw          $a2, 0x270($sp)
    ctx->pc = 0x774c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 6));
    // 0x774c5c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x774c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x774c60: 0xafa80274  sw          $t0, 0x274($sp)
    ctx->pc = 0x774c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 8));
    // 0x774c64: 0x27a601a8  addiu       $a2, $sp, 0x1A8
    ctx->pc = 0x774c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x774c68: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x774c68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x774c6c: 0xafa40278  sw          $a0, 0x278($sp)
    ctx->pc = 0x774c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 4));
    // 0x774c70: 0xafa5028c  sw          $a1, 0x28C($sp)
    ctx->pc = 0x774c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 652), GPR_U32(ctx, 5));
    // 0x774c74: 0x27b60108  addiu       $s6, $sp, 0x108
    ctx->pc = 0x774c74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x774c78: 0xafa6027c  sw          $a2, 0x27C($sp)
    ctx->pc = 0x774c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 6));
    // 0x774c7c: 0x27be010c  addiu       $fp, $sp, 0x10C
    ctx->pc = 0x774c7cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x774c80: 0xafa80290  sw          $t0, 0x290($sp)
    ctx->pc = 0x774c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 8));
    // 0x774c84: 0x27b20128  addiu       $s2, $sp, 0x128
    ctx->pc = 0x774c84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x774c88: 0x27b1012c  addiu       $s1, $sp, 0x12C
    ctx->pc = 0x774c88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x774c8c: 0x27b40130  addiu       $s4, $sp, 0x130
    ctx->pc = 0x774c8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x774c90: 0x27b50134  addiu       $s5, $sp, 0x134
    ctx->pc = 0x774c90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x774c94: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x774c94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_774c98:
    // 0x774c98: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x774c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x774c9c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x774c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x774ca0: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x774ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x774ca4: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x774ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x774ca8: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x774ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x774cac: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x774cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x774cb0: 0x68e8001f  ldl         $t0, 0x1F($a3)
    ctx->pc = 0x774cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x774cb4: 0x6ce80018  ldr         $t0, 0x18($a3)
    ctx->pc = 0x774cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x774cb8: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x774cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cbc: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x774cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cc0: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x774cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cc4: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x774cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cc8: 0xb0460017  sdl         $a2, 0x17($v0)
    ctx->pc = 0x774cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774ccc: 0xb4460010  sdr         $a2, 0x10($v0)
    ctx->pc = 0x774cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cd0: 0xb048001f  sdl         $t0, 0x1F($v0)
    ctx->pc = 0x774cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cd4: 0xb4480018  sdr         $t0, 0x18($v0)
    ctx->pc = 0x774cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x774cd8: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x774cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x774cdc: 0x14e3ffee  bne         $a3, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x774CDCu;
    {
        const bool branch_taken_0x774cdc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x774CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774CDCu;
        // 0x774ce0: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774cdc) {
            ctx->pc = 0x774C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_774c98;
        }
    }
    ctx->pc = 0x774CE4u;
    // 0x774ce4: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x774CE4u;
    {
        const bool branch_taken_0x774ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x774ce4) {
            ctx->pc = 0x774EC0u;
            goto label_774ec0;
        }
    }
    ctx->pc = 0x774CECu;
label_774cec:
    // 0x774cec: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x774cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x774cf0: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x774cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x774cf4: 0xafa40294  sw          $a0, 0x294($sp)
    ctx->pc = 0x774cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 4));
    // 0x774cf8: 0x27a600ec  addiu       $a2, $sp, 0xEC
    ctx->pc = 0x774cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x774cfc: 0xafa50298  sw          $a1, 0x298($sp)
    ctx->pc = 0x774cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 5));
    // 0x774d00: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x774d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x774d04: 0x27a400f4  addiu       $a0, $sp, 0xF4
    ctx->pc = 0x774d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x774d08: 0xafa6029c  sw          $a2, 0x29C($sp)
    ctx->pc = 0x774d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 668), GPR_U32(ctx, 6));
    // 0x774d0c: 0xafa802a0  sw          $t0, 0x2A0($sp)
    ctx->pc = 0x774d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 8));
    // 0x774d10: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x774d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x774d14: 0xafa401e0  sw          $a0, 0x1E0($sp)
    ctx->pc = 0x774d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 4));
    // 0x774d18: 0x27a600fc  addiu       $a2, $sp, 0xFC
    ctx->pc = 0x774d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x774d1c: 0xafa501e4  sw          $a1, 0x1E4($sp)
    ctx->pc = 0x774d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 5));
    // 0x774d20: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x774d20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x774d24: 0x27a40104  addiu       $a0, $sp, 0x104
    ctx->pc = 0x774d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x774d28: 0xafa601e8  sw          $a2, 0x1E8($sp)
    ctx->pc = 0x774d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 6));
    // 0x774d2c: 0xafa801ec  sw          $t0, 0x1EC($sp)
    ctx->pc = 0x774d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 8));
    // 0x774d30: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x774d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x774d34: 0xafa401f0  sw          $a0, 0x1F0($sp)
    ctx->pc = 0x774d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 4));
    // 0x774d38: 0x27a60114  addiu       $a2, $sp, 0x114
    ctx->pc = 0x774d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x774d3c: 0xafa501f4  sw          $a1, 0x1F4($sp)
    ctx->pc = 0x774d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 5));
    // 0x774d40: 0x27a80118  addiu       $t0, $sp, 0x118
    ctx->pc = 0x774d40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x774d44: 0x27a4011c  addiu       $a0, $sp, 0x11C
    ctx->pc = 0x774d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x774d48: 0xafa601f8  sw          $a2, 0x1F8($sp)
    ctx->pc = 0x774d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 6));
    // 0x774d4c: 0xafa801fc  sw          $t0, 0x1FC($sp)
    ctx->pc = 0x774d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 8));
    // 0x774d50: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x774d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x774d54: 0xafa40200  sw          $a0, 0x200($sp)
    ctx->pc = 0x774d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 4));
    // 0x774d58: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x774d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x774d5c: 0xafa50204  sw          $a1, 0x204($sp)
    ctx->pc = 0x774d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 5));
    // 0x774d60: 0x27a80138  addiu       $t0, $sp, 0x138
    ctx->pc = 0x774d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x774d64: 0x27a4013c  addiu       $a0, $sp, 0x13C
    ctx->pc = 0x774d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x774d68: 0xafa60208  sw          $a2, 0x208($sp)
    ctx->pc = 0x774d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 6));
    // 0x774d6c: 0xafa8020c  sw          $t0, 0x20C($sp)
    ctx->pc = 0x774d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 8));
    // 0x774d70: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x774d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x774d74: 0xafa40210  sw          $a0, 0x210($sp)
    ctx->pc = 0x774d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 4));
    // 0x774d78: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x774d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x774d7c: 0xafa50280  sw          $a1, 0x280($sp)
    ctx->pc = 0x774d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 5));
    // 0x774d80: 0x27a80144  addiu       $t0, $sp, 0x144
    ctx->pc = 0x774d80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x774d84: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x774d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x774d88: 0xafa60214  sw          $a2, 0x214($sp)
    ctx->pc = 0x774d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 6));
    // 0x774d8c: 0xafa80218  sw          $t0, 0x218($sp)
    ctx->pc = 0x774d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 8));
    // 0x774d90: 0x27a50148  addiu       $a1, $sp, 0x148
    ctx->pc = 0x774d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x774d94: 0xafa40284  sw          $a0, 0x284($sp)
    ctx->pc = 0x774d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 644), GPR_U32(ctx, 4));
    // 0x774d98: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x774d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x774d9c: 0xafa5021c  sw          $a1, 0x21C($sp)
    ctx->pc = 0x774d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 5));
    // 0x774da0: 0x27a8014c  addiu       $t0, $sp, 0x14C
    ctx->pc = 0x774da0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x774da4: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x774da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x774da8: 0xafa60288  sw          $a2, 0x288($sp)
    ctx->pc = 0x774da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 6));
    // 0x774dac: 0xafa80220  sw          $t0, 0x220($sp)
    ctx->pc = 0x774dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 8));
    // 0x774db0: 0x27a50154  addiu       $a1, $sp, 0x154
    ctx->pc = 0x774db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x774db4: 0xafa40224  sw          $a0, 0x224($sp)
    ctx->pc = 0x774db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 4));
    // 0x774db8: 0x27a60158  addiu       $a2, $sp, 0x158
    ctx->pc = 0x774db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x774dbc: 0xafa50228  sw          $a1, 0x228($sp)
    ctx->pc = 0x774dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 5));
    // 0x774dc0: 0x27a8015c  addiu       $t0, $sp, 0x15C
    ctx->pc = 0x774dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x774dc4: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x774dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x774dc8: 0xafa6022c  sw          $a2, 0x22C($sp)
    ctx->pc = 0x774dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 6));
    // 0x774dcc: 0xafa80230  sw          $t0, 0x230($sp)
    ctx->pc = 0x774dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 8));
    // 0x774dd0: 0x27a50164  addiu       $a1, $sp, 0x164
    ctx->pc = 0x774dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x774dd4: 0xafa40234  sw          $a0, 0x234($sp)
    ctx->pc = 0x774dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 4));
    // 0x774dd8: 0x27a60168  addiu       $a2, $sp, 0x168
    ctx->pc = 0x774dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x774ddc: 0xafa50238  sw          $a1, 0x238($sp)
    ctx->pc = 0x774ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 5));
    // 0x774de0: 0x27a8016c  addiu       $t0, $sp, 0x16C
    ctx->pc = 0x774de0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x774de4: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x774de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x774de8: 0xafa6023c  sw          $a2, 0x23C($sp)
    ctx->pc = 0x774de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 6));
    // 0x774dec: 0xafa80240  sw          $t0, 0x240($sp)
    ctx->pc = 0x774decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 8));
    // 0x774df0: 0x27a50174  addiu       $a1, $sp, 0x174
    ctx->pc = 0x774df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x774df4: 0xafa40244  sw          $a0, 0x244($sp)
    ctx->pc = 0x774df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 4));
    // 0x774df8: 0x27a60178  addiu       $a2, $sp, 0x178
    ctx->pc = 0x774df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x774dfc: 0xafa50248  sw          $a1, 0x248($sp)
    ctx->pc = 0x774dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 5));
    // 0x774e00: 0x27a8017c  addiu       $t0, $sp, 0x17C
    ctx->pc = 0x774e00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x774e04: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x774e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x774e08: 0xafa6024c  sw          $a2, 0x24C($sp)
    ctx->pc = 0x774e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 6));
    // 0x774e0c: 0xafa80250  sw          $t0, 0x250($sp)
    ctx->pc = 0x774e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 8));
    // 0x774e10: 0x27a50184  addiu       $a1, $sp, 0x184
    ctx->pc = 0x774e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x774e14: 0xafa40254  sw          $a0, 0x254($sp)
    ctx->pc = 0x774e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 4));
    // 0x774e18: 0x27a60188  addiu       $a2, $sp, 0x188
    ctx->pc = 0x774e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x774e1c: 0x27a8018c  addiu       $t0, $sp, 0x18C
    ctx->pc = 0x774e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x774e20: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x774e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x774e24: 0xafa50258  sw          $a1, 0x258($sp)
    ctx->pc = 0x774e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 5));
    // 0x774e28: 0x24e30800  addiu       $v1, $a3, 0x800
    ctx->pc = 0x774e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x774e2c: 0xafa6025c  sw          $a2, 0x25C($sp)
    ctx->pc = 0x774e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 6));
    // 0x774e30: 0x27a50194  addiu       $a1, $sp, 0x194
    ctx->pc = 0x774e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x774e34: 0xafa80260  sw          $t0, 0x260($sp)
    ctx->pc = 0x774e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 8));
    // 0x774e38: 0x27a60198  addiu       $a2, $sp, 0x198
    ctx->pc = 0x774e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x774e3c: 0xafa40264  sw          $a0, 0x264($sp)
    ctx->pc = 0x774e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 4));
    // 0x774e40: 0x27a8019c  addiu       $t0, $sp, 0x19C
    ctx->pc = 0x774e40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x774e44: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x774e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x774e48: 0xafa50268  sw          $a1, 0x268($sp)
    ctx->pc = 0x774e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 5));
    // 0x774e4c: 0xafa6026c  sw          $a2, 0x26C($sp)
    ctx->pc = 0x774e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 6));
    // 0x774e50: 0x27a501a4  addiu       $a1, $sp, 0x1A4
    ctx->pc = 0x774e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x774e54: 0xafa80270  sw          $t0, 0x270($sp)
    ctx->pc = 0x774e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 8));
    // 0x774e58: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x774e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x774e5c: 0xafa40274  sw          $a0, 0x274($sp)
    ctx->pc = 0x774e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 4));
    // 0x774e60: 0x27a801a8  addiu       $t0, $sp, 0x1A8
    ctx->pc = 0x774e60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x774e64: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x774e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x774e68: 0xafa50278  sw          $a1, 0x278($sp)
    ctx->pc = 0x774e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 5));
    // 0x774e6c: 0xafa6028c  sw          $a2, 0x28C($sp)
    ctx->pc = 0x774e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 652), GPR_U32(ctx, 6));
    // 0x774e70: 0x27b60108  addiu       $s6, $sp, 0x108
    ctx->pc = 0x774e70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x774e74: 0xafa8027c  sw          $t0, 0x27C($sp)
    ctx->pc = 0x774e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 8));
    // 0x774e78: 0x27be010c  addiu       $fp, $sp, 0x10C
    ctx->pc = 0x774e78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x774e7c: 0xafa40290  sw          $a0, 0x290($sp)
    ctx->pc = 0x774e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 4));
    // 0x774e80: 0x27b20128  addiu       $s2, $sp, 0x128
    ctx->pc = 0x774e80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x774e84: 0x27b1012c  addiu       $s1, $sp, 0x12C
    ctx->pc = 0x774e84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x774e88: 0x27b40130  addiu       $s4, $sp, 0x130
    ctx->pc = 0x774e88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x774e8c: 0x27b50134  addiu       $s5, $sp, 0x134
    ctx->pc = 0x774e8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x774e90: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x774e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_774e94:
    // 0x774e94: 0xdce50000  ld          $a1, 0x0($a3)
    ctx->pc = 0x774e94u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x774e98: 0xdce60008  ld          $a2, 0x8($a3)
    ctx->pc = 0x774e98u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x774e9c: 0xdce80010  ld          $t0, 0x10($a3)
    ctx->pc = 0x774e9cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x774ea0: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x774ea0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x774ea4: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x774ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x774ea8: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x774ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x774eac: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x774eacu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x774eb0: 0xfc440018  sd          $a0, 0x18($v0)
    ctx->pc = 0x774eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 4));
    // 0x774eb4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x774eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x774eb8: 0x14e3fff6  bne         $a3, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x774EB8u;
    {
        const bool branch_taken_0x774eb8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x774EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774EB8u;
        // 0x774ebc: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774eb8) {
            ctx->pc = 0x774E94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_774e94;
        }
    }
    ctx->pc = 0x774EC0u;
label_774ec0:
    // 0x774ec0: 0xc1dd164  jal         func_774590
    ctx->pc = 0x774EC0u;
    SET_GPR_U32(ctx, 31, 0x774EC8u);
    ctx->pc = 0x774EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774EC0u;
    // 0x774ec4: 0x8fa401ac  lw          $a0, 0x1AC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774590u, 0x774EC0u, 0x774EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774EC8u;
label_774ec8:
    // 0x774ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x774ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774ecc: 0x8fa501ac  lw          $a1, 0x1AC($sp)
    ctx->pc = 0x774eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x774ed0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x774ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x774ed4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x774ED4u;
    {
        const bool branch_taken_0x774ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x774ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774ED4u;
        // 0x774ed8: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774ed4) {
            ctx->pc = 0x774EF0u;
            goto label_774ef0;
        }
    }
    ctx->pc = 0x774EDCu;
    // 0x774edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x774edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x774ee0: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x774EE0u;
    {
        const bool branch_taken_0x774ee0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x774EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774EE0u;
        // 0x774ee4: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774ee0) {
            ctx->pc = 0x774F0Cu;
            goto label_774f0c;
        }
    }
    ctx->pc = 0x774EE8u;
    // 0x774ee8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x774EE8u;
    {
        const bool branch_taken_0x774ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774EE8u;
        // 0x774eec: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774ee8) {
            ctx->pc = 0x774F20u;
            goto label_774f20;
        }
    }
    ctx->pc = 0x774EF0u;
label_774ef0:
    // 0x774ef0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x774ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x774ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x774ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774ef8: 0x24a5e708  addiu       $a1, $a1, -0x18F8
    ctx->pc = 0x774ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960904));
    // 0x774efc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x774EFCu;
    SET_GPR_U32(ctx, 31, 0x774F04u);
    ctx->pc = 0x774F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774EFCu;
    // 0x774f00: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x774EFCu, 0x774F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774F04u;
label_774f04:
    // 0x774f04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x774F04u;
    {
        const bool branch_taken_0x774f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774F04u;
        // 0x774f08: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774f04) {
            ctx->pc = 0x774F20u;
            goto label_774f20;
        }
    }
    ctx->pc = 0x774F0Cu;
label_774f0c:
    // 0x774f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x774f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774f10: 0x24a5e730  addiu       $a1, $a1, -0x18D0
    ctx->pc = 0x774f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    // 0x774f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x774F14u;
    SET_GPR_U32(ctx, 31, 0x774F1Cu);
    ctx->pc = 0x774F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774F14u;
    // 0x774f18: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x774F14u, 0x774F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774F1Cu;
label_774f1c:
    // 0x774f1c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x774f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_774f20:
    // 0x774f20: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x774f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x774f24: 0x24c5e758  addiu       $a1, $a2, -0x18A8
    ctx->pc = 0x774f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960984));
    // 0x774f28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x774f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x774F2Cu;
    SET_GPR_U32(ctx, 31, 0x774F34u);
    ctx->pc = 0x774F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774F2Cu;
    // 0x774f30: 0x8fa60294  lw          $a2, 0x294($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 660)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x774F2Cu, 0x774F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774F34u;
label_774f34:
    // 0x774f34: 0x8fa201f8  lw          $v0, 0x1F8($sp)
    ctx->pc = 0x774f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x774f38: 0x8fa801f4  lw          $t0, 0x1F4($sp)
    ctx->pc = 0x774f38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x774f3c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x774f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x774f40: 0x8fa201fc  lw          $v0, 0x1FC($sp)
    ctx->pc = 0x774f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x774f44: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x774f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x774f48: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x774f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x774f4c: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x774f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x774f50: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x774f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x774f54: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x774f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x774f58: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x774f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x774f5c: 0x8fa40298  lw          $a0, 0x298($sp)
    ctx->pc = 0x774f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 664)));
    // 0x774f60: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x774f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x774f64: 0x8fa20208  lw          $v0, 0x208($sp)
    ctx->pc = 0x774f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x774f68: 0x8fa5029c  lw          $a1, 0x29C($sp)
    ctx->pc = 0x774f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 668)));
    // 0x774f6c: 0x8fa602a0  lw          $a2, 0x2A0($sp)
    ctx->pc = 0x774f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x774f70: 0x8fa701e0  lw          $a3, 0x1E0($sp)
    ctx->pc = 0x774f70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x774f74: 0x8fa801e4  lw          $t0, 0x1E4($sp)
    ctx->pc = 0x774f74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x774f78: 0x8fa901e8  lw          $t1, 0x1E8($sp)
    ctx->pc = 0x774f78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x774f7c: 0x8faa01ec  lw          $t2, 0x1EC($sp)
    ctx->pc = 0x774f7cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x774f80: 0x8fab01f0  lw          $t3, 0x1F0($sp)
    ctx->pc = 0x774f80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x774f84: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x774f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x774f88: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x774f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x774f8c: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x774f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x774f90: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x774f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x774f94: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x774f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x774f98: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x774f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x774f9c: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x774f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x774fa0: 0xc1ddf6c  jal         func_777DB0
    ctx->pc = 0x774FA0u;
    SET_GPR_U32(ctx, 31, 0x774FA8u);
    ctx->pc = 0x774FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774FA0u;
    // 0x774fa4: 0xafb40060  sw          $s4, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777DB0u, 0x774FA0u, 0x774FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774FA8u;
label_774fa8:
    // 0x774fa8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x774fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x774fac: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x774facu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x774fb0: 0x2465e790  addiu       $a1, $v1, -0x1870
    ctx->pc = 0x774fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961040));
    // 0x774fb4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x774fb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774fb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x774FB8u;
    SET_GPR_U32(ctx, 31, 0x774FC0u);
    ctx->pc = 0x774FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774FB8u;
    // 0x774fbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x774FB8u, 0x774FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774FC0u;
label_774fc0:
    // 0x774fc0: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x774fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x774fc4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x774FC4u;
    {
        const bool branch_taken_0x774fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x774fc4) {
            ctx->pc = 0x774FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x774FC4u;
            // 0x774fc8: 0x8fa40134  lw          $a0, 0x134($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x774FDCu;
            goto label_774fdc;
        }
    }
    ctx->pc = 0x774FCCu;
    // 0x774fcc: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x774fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x774fd0: 0x244200e5  addiu       $v0, $v0, 0xE5
    ctx->pc = 0x774fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 229));
    // 0x774fd4: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x774fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x774fd8: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x774fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_774fdc:
    // 0x774fdc: 0xc1b0d32  jal         func_6C34C8
    ctx->pc = 0x774FDCu;
    SET_GPR_U32(ctx, 31, 0x774FE4u);
    ctx->pc = 0x774FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774FDCu;
    // 0x774fe0: 0x2484ffad  addiu       $a0, $a0, -0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34C8u, 0x774FDCu, 0x774FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774FE4u;
label_774fe4:
    // 0x774fe4: 0x8fa50118  lw          $a1, 0x118($sp)
    ctx->pc = 0x774fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x774fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x774fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774fec: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x774FECu;
    SET_GPR_U32(ctx, 31, 0x774FF4u);
    ctx->pc = 0x774FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774FECu;
    // 0x774ff0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x774FECu, 0x774FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774FF4u;
label_774ff4:
    // 0x774ff4: 0x8fa50114  lw          $a1, 0x114($sp)
    ctx->pc = 0x774ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x774ff8: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x774ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x774ffc: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x774ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    // 0x775000: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x775000u;
    SET_GPR_U32(ctx, 31, 0x775008u);
    ctx->pc = 0x775004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775000u;
    // 0x775004: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x775000u, 0x775008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775008u;
label_775008:
    // 0x775008: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x775008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x77500c: 0x24420023  addiu       $v0, $v0, 0x23
    ctx->pc = 0x77500cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 35));
    // 0x775010: 0xafa201d4  sw          $v0, 0x1D4($sp)
    ctx->pc = 0x775010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
    // 0x775014: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x775014u;
    SET_GPR_U32(ctx, 31, 0x77501Cu);
    ctx->pc = 0x775018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775014u;
    // 0x775018: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x775014u, 0x77501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77501Cu;
label_77501c:
    // 0x77501c: 0x8fa50124  lw          $a1, 0x124($sp)
    ctx->pc = 0x77501cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x775020: 0x2442001d  addiu       $v0, $v0, 0x1D
    ctx->pc = 0x775020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x775024: 0xafa201d8  sw          $v0, 0x1D8($sp)
    ctx->pc = 0x775024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
    // 0x775028: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x775028u;
    SET_GPR_U32(ctx, 31, 0x775030u);
    ctx->pc = 0x77502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775028u;
    // 0x77502c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x775028u, 0x775030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775030u;
label_775030:
    // 0x775030: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x775030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x775034: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x775034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x775038: 0xafa201d0  sw          $v0, 0x1D0($sp)
    ctx->pc = 0x775038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 2));
    // 0x77503c: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x77503Cu;
    SET_GPR_U32(ctx, 31, 0x775044u);
    ctx->pc = 0x775040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77503Cu;
    // 0x775040: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x77503Cu, 0x775044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775044u;
label_775044:
    // 0x775044: 0x24420025  addiu       $v0, $v0, 0x25
    ctx->pc = 0x775044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 37));
    // 0x775048: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x775048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77504c: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x77504Cu;
    SET_GPR_U32(ctx, 31, 0x775054u);
    ctx->pc = 0x775050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77504Cu;
    // 0x775050: 0xafa201dc  sw          $v0, 0x1DC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x77504Cu, 0x775054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775054u;
label_775054:
    // 0x775054: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x775054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x775058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x775058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77505c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x77505cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x775060: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775060u;
    SET_GPR_U32(ctx, 31, 0x775068u);
    ctx->pc = 0x775064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775060u;
    // 0x775064: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775060u, 0x775068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775068u;
label_775068:
    // 0x775068: 0x8fa501cc  lw          $a1, 0x1CC($sp)
    ctx->pc = 0x775068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x77506c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x77506cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775070: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x775070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775074: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775074u;
    SET_GPR_U32(ctx, 31, 0x77507Cu);
    ctx->pc = 0x775078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775074u;
    // 0x775078: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775074u, 0x77507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77507Cu;
label_77507c:
    // 0x77507c: 0x8fa501d0  lw          $a1, 0x1D0($sp)
    ctx->pc = 0x77507cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x775080: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x775080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775084: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x775084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    // 0x775088: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775088u;
    SET_GPR_U32(ctx, 31, 0x775090u);
    ctx->pc = 0x77508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775088u;
    // 0x77508c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775088u, 0x775090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775090u;
label_775090:
    // 0x775090: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x775090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x775094: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x775094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775098: 0xafa201bc  sw          $v0, 0x1BC($sp)
    ctx->pc = 0x775098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 2));
    // 0x77509c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77509Cu;
    SET_GPR_U32(ctx, 31, 0x7750A4u);
    ctx->pc = 0x7750A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77509Cu;
    // 0x7750a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77509Cu, 0x7750A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7750A4u;
label_7750a4:
    // 0x7750a4: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x7750a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
    // 0x7750a8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7750a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7750ac: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x7750acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7750b0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7750B0u;
    SET_GPR_U32(ctx, 31, 0x7750B8u);
    ctx->pc = 0x7750B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7750B0u;
    // 0x7750b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7750B0u, 0x7750B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7750B8u;
label_7750b8:
    // 0x7750b8: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x7750b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x7750bc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7750bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7750c0: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x7750c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x7750c4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7750C4u;
    SET_GPR_U32(ctx, 31, 0x7750CCu);
    ctx->pc = 0x7750C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7750C4u;
    // 0x7750c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7750C4u, 0x7750CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7750CCu;
label_7750cc:
    // 0x7750cc: 0x8fa501d8  lw          $a1, 0x1D8($sp)
    ctx->pc = 0x7750ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x7750d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7750d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7750d4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7750d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7750d8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7750D8u;
    SET_GPR_U32(ctx, 31, 0x7750E0u);
    ctx->pc = 0x7750DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7750D8u;
    // 0x7750dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7750D8u, 0x7750E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7750E0u;
label_7750e0:
    // 0x7750e0: 0x8fa50134  lw          $a1, 0x134($sp)
    ctx->pc = 0x7750e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x7750e4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7750e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7750e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7750e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7750ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7750ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7750f0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7750F0u;
    SET_GPR_U32(ctx, 31, 0x7750F8u);
    ctx->pc = 0x7750F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7750F0u;
    // 0x7750f4: 0x24a5ffef  addiu       $a1, $a1, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7750F0u, 0x7750F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7750F8u;
label_7750f8:
    // 0x7750f8: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x7750f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x7750fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7750fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775100: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x775100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775104: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775104u;
    SET_GPR_U32(ctx, 31, 0x77510Cu);
    ctx->pc = 0x775108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775104u;
    // 0x775108: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775104u, 0x77510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77510Cu;
label_77510c:
    // 0x77510c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77510cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775110: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x775110u;
    SET_GPR_U32(ctx, 31, 0x775118u);
    ctx->pc = 0x775114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775110u;
    // 0x775114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x775110u, 0x775118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775118u;
label_775118:
    // 0x775118: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x775118u;
    SET_GPR_U32(ctx, 31, 0x775120u);
    ctx->pc = 0x77511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775118u;
    // 0x77511c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x775118u, 0x775120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775120u;
label_775120:
    // 0x775120: 0x8fa5020c  lw          $a1, 0x20C($sp)
    ctx->pc = 0x775120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x775124: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x775124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x775128: 0x8fa401b8  lw          $a0, 0x1B8($sp)
    ctx->pc = 0x775128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x77512c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77512cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775130: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775130u;
    SET_GPR_U32(ctx, 31, 0x775138u);
    ctx->pc = 0x775134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775130u;
    // 0x775134: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775130u, 0x775138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775138u;
label_775138:
    // 0x775138: 0x8fa50210  lw          $a1, 0x210($sp)
    ctx->pc = 0x775138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x77513c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x77513cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775140: 0x8fa401b8  lw          $a0, 0x1B8($sp)
    ctx->pc = 0x775140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x775144: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x775144u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775148: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775148u;
    SET_GPR_U32(ctx, 31, 0x775150u);
    ctx->pc = 0x77514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775148u;
    // 0x77514c: 0x8fa60280  lw          $a2, 0x280($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775148u, 0x775150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775150u;
label_775150:
    // 0x775150: 0x8fa50214  lw          $a1, 0x214($sp)
    ctx->pc = 0x775150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x775154: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x775154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775158: 0x8fa401bc  lw          $a0, 0x1BC($sp)
    ctx->pc = 0x775158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x77515c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77515cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775160: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775160u;
    SET_GPR_U32(ctx, 31, 0x775168u);
    ctx->pc = 0x775164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775160u;
    // 0x775164: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775160u, 0x775168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775168u;
label_775168:
    // 0x775168: 0x8fa50218  lw          $a1, 0x218($sp)
    ctx->pc = 0x775168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x77516c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x77516cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775170: 0x8fa401bc  lw          $a0, 0x1BC($sp)
    ctx->pc = 0x775170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x775174: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x775174u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775178: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775178u;
    SET_GPR_U32(ctx, 31, 0x775180u);
    ctx->pc = 0x77517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775178u;
    // 0x77517c: 0x8fa60284  lw          $a2, 0x284($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 644)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775178u, 0x775180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775180u;
label_775180:
    // 0x775180: 0x8fa5021c  lw          $a1, 0x21C($sp)
    ctx->pc = 0x775180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x775184: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775188: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x775188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x77518c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x77518cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775190: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775190u;
    SET_GPR_U32(ctx, 31, 0x775198u);
    ctx->pc = 0x775194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775190u;
    // 0x775194: 0x8fa60288  lw          $a2, 0x288($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775190u, 0x775198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775198u;
label_775198:
    // 0x775198: 0x8fa50220  lw          $a1, 0x220($sp)
    ctx->pc = 0x775198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x77519c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77519cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751a0: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x7751a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x7751a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7751a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751a8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7751A8u;
    SET_GPR_U32(ctx, 31, 0x7751B0u);
    ctx->pc = 0x7751ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7751A8u;
    // 0x7751ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7751A8u, 0x7751B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7751B0u;
label_7751b0:
    // 0x7751b0: 0x8fa50224  lw          $a1, 0x224($sp)
    ctx->pc = 0x7751b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x7751b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7751b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7751b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7751bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751c0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7751C0u;
    SET_GPR_U32(ctx, 31, 0x7751C8u);
    ctx->pc = 0x7751C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7751C0u;
    // 0x7751c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7751C0u, 0x7751C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7751C8u;
label_7751c8:
    // 0x7751c8: 0x8fa50228  lw          $a1, 0x228($sp)
    ctx->pc = 0x7751c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x7751cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7751ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7751d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7751d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7751d8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7751D8u;
    SET_GPR_U32(ctx, 31, 0x7751E0u);
    ctx->pc = 0x7751DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7751D8u;
    // 0x7751dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7751D8u, 0x7751E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7751E0u;
label_7751e0:
    // 0x7751e0: 0x8fa5022c  lw          $a1, 0x22C($sp)
    ctx->pc = 0x7751e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x7751e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7751e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7751e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7751ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7751f0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7751F0u;
    SET_GPR_U32(ctx, 31, 0x7751F8u);
    ctx->pc = 0x7751F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7751F0u;
    // 0x7751f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7751F0u, 0x7751F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7751F8u;
label_7751f8:
    // 0x7751f8: 0x8fa50230  lw          $a1, 0x230($sp)
    ctx->pc = 0x7751f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x7751fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7751fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775208: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775208u;
    SET_GPR_U32(ctx, 31, 0x775210u);
    ctx->pc = 0x77520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775208u;
    // 0x77520c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775208u, 0x775210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775210u;
label_775210:
    // 0x775210: 0x8fa50234  lw          $a1, 0x234($sp)
    ctx->pc = 0x775210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x775214: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775218: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x775218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77521c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x77521cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775220: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775220u;
    SET_GPR_U32(ctx, 31, 0x775228u);
    ctx->pc = 0x775224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775220u;
    // 0x775224: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775220u, 0x775228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775228u;
label_775228:
    // 0x775228: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x775228u;
    SET_GPR_U32(ctx, 31, 0x775230u);
    ctx->pc = 0x77522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775228u;
    // 0x77522c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x775228u, 0x775230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775230u;
label_775230:
    // 0x775230: 0x8fa50238  lw          $a1, 0x238($sp)
    ctx->pc = 0x775230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x775234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x775234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775238: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77523c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77523cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775240: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775240u;
    SET_GPR_U32(ctx, 31, 0x775248u);
    ctx->pc = 0x775244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775240u;
    // 0x775244: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775240u, 0x775248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775248u;
label_775248:
    // 0x775248: 0x8fa5023c  lw          $a1, 0x23C($sp)
    ctx->pc = 0x775248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x77524c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77524cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775254: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775258: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775258u;
    SET_GPR_U32(ctx, 31, 0x775260u);
    ctx->pc = 0x77525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775258u;
    // 0x77525c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775258u, 0x775260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775260u;
label_775260:
    // 0x775260: 0x8fa50240  lw          $a1, 0x240($sp)
    ctx->pc = 0x775260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x775264: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x775264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775268: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77526c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77526cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775270: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775270u;
    SET_GPR_U32(ctx, 31, 0x775278u);
    ctx->pc = 0x775274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775270u;
    // 0x775274: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775270u, 0x775278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775278u;
label_775278:
    // 0x775278: 0x8fa50244  lw          $a1, 0x244($sp)
    ctx->pc = 0x775278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x77527c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77527cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775280: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775284: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775288: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775288u;
    SET_GPR_U32(ctx, 31, 0x775290u);
    ctx->pc = 0x77528Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775288u;
    // 0x77528c: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775288u, 0x775290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775290u;
label_775290:
    // 0x775290: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x775290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x775294: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x775294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775298: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77529c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77529cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752a0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7752A0u;
    SET_GPR_U32(ctx, 31, 0x7752A8u);
    ctx->pc = 0x7752A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7752A0u;
    // 0x7752a4: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7752A0u, 0x7752A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7752A8u;
label_7752a8:
    // 0x7752a8: 0x8fa5024c  lw          $a1, 0x24C($sp)
    ctx->pc = 0x7752a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x7752ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7752acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7752b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7752b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752b8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7752B8u;
    SET_GPR_U32(ctx, 31, 0x7752C0u);
    ctx->pc = 0x7752BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7752B8u;
    // 0x7752bc: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7752B8u, 0x7752C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7752C0u;
label_7752c0:
    // 0x7752c0: 0x8fa50250  lw          $a1, 0x250($sp)
    ctx->pc = 0x7752c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x7752c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7752c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7752c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7752ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752d0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7752D0u;
    SET_GPR_U32(ctx, 31, 0x7752D8u);
    ctx->pc = 0x7752D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7752D0u;
    // 0x7752d4: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7752D0u, 0x7752D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7752D8u;
label_7752d8:
    // 0x7752d8: 0x8fa50254  lw          $a1, 0x254($sp)
    ctx->pc = 0x7752d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x7752dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7752dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7752e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7752e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752e8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7752E8u;
    SET_GPR_U32(ctx, 31, 0x7752F0u);
    ctx->pc = 0x7752ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7752E8u;
    // 0x7752ec: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7752E8u, 0x7752F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7752F0u;
label_7752f0:
    // 0x7752f0: 0x8fa50258  lw          $a1, 0x258($sp)
    ctx->pc = 0x7752f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x7752f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7752f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7752f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7752fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7752fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775300: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775300u;
    SET_GPR_U32(ctx, 31, 0x775308u);
    ctx->pc = 0x775304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775300u;
    // 0x775304: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775300u, 0x775308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775308u;
label_775308:
    // 0x775308: 0x8fa5025c  lw          $a1, 0x25C($sp)
    ctx->pc = 0x775308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    // 0x77530c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77530cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775318: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775318u;
    SET_GPR_U32(ctx, 31, 0x775320u);
    ctx->pc = 0x77531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775318u;
    // 0x77531c: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775318u, 0x775320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775320u;
label_775320:
    // 0x775320: 0x8fa50260  lw          $a1, 0x260($sp)
    ctx->pc = 0x775320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x775324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x775324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77532c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77532cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775330: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775330u;
    SET_GPR_U32(ctx, 31, 0x775338u);
    ctx->pc = 0x775334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775330u;
    // 0x775334: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775330u, 0x775338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775338u;
label_775338:
    // 0x775338: 0x8fa50264  lw          $a1, 0x264($sp)
    ctx->pc = 0x775338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
    // 0x77533c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775344: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775348: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775348u;
    SET_GPR_U32(ctx, 31, 0x775350u);
    ctx->pc = 0x77534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775348u;
    // 0x77534c: 0x2408000d  addiu       $t0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775348u, 0x775350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775350u;
label_775350:
    // 0x775350: 0x8fa50268  lw          $a1, 0x268($sp)
    ctx->pc = 0x775350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
    // 0x775354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x775354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775358: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77535c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77535cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775360: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775360u;
    SET_GPR_U32(ctx, 31, 0x775368u);
    ctx->pc = 0x775364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775360u;
    // 0x775364: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775360u, 0x775368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775368u;
label_775368:
    // 0x775368: 0x8fa5026c  lw          $a1, 0x26C($sp)
    ctx->pc = 0x775368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
    // 0x77536c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77536cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775374: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775378: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775378u;
    SET_GPR_U32(ctx, 31, 0x775380u);
    ctx->pc = 0x77537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775378u;
    // 0x77537c: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775378u, 0x775380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775380u;
label_775380:
    // 0x775380: 0x8fa50270  lw          $a1, 0x270($sp)
    ctx->pc = 0x775380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x775384: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x775384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775388: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77538c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77538cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775390: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775390u;
    SET_GPR_U32(ctx, 31, 0x775398u);
    ctx->pc = 0x775394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775390u;
    // 0x775394: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775390u, 0x775398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775398u;
label_775398:
    // 0x775398: 0x8fa50274  lw          $a1, 0x274($sp)
    ctx->pc = 0x775398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 628)));
    // 0x77539c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77539cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7753a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7753a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7753a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7753a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7753a8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7753A8u;
    SET_GPR_U32(ctx, 31, 0x7753B0u);
    ctx->pc = 0x7753ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7753A8u;
    // 0x7753ac: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7753A8u, 0x7753B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7753B0u;
label_7753b0:
    // 0x7753b0: 0x8fa50278  lw          $a1, 0x278($sp)
    ctx->pc = 0x7753b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x7753b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7753b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7753b8: 0x8fa6028c  lw          $a2, 0x28C($sp)
    ctx->pc = 0x7753b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 652)));
    // 0x7753bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7753bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7753c0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7753C0u;
    SET_GPR_U32(ctx, 31, 0x7753C8u);
    ctx->pc = 0x7753C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7753C0u;
    // 0x7753c4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7753C0u, 0x7753C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7753C8u;
label_7753c8:
    // 0x7753c8: 0x8fa5027c  lw          $a1, 0x27C($sp)
    ctx->pc = 0x7753c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 636)));
    // 0x7753cc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x7753ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7753d0: 0x8fa60290  lw          $a2, 0x290($sp)
    ctx->pc = 0x7753d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x7753d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7753d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7753d8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x7753D8u;
    SET_GPR_U32(ctx, 31, 0x7753E0u);
    ctx->pc = 0x7753DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7753D8u;
    // 0x7753dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x7753D8u, 0x7753E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7753E0u;
label_7753e0:
    // 0x7753e0: 0x8fa401a4  lw          $a0, 0x1A4($sp)
    ctx->pc = 0x7753e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x7753e4: 0x8fa5028c  lw          $a1, 0x28C($sp)
    ctx->pc = 0x7753e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 652)));
    // 0x7753e8: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x7753e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7753ec: 0xc1b1308  jal         func_6C4C20
    ctx->pc = 0x7753ECu;
    SET_GPR_U32(ctx, 31, 0x7753F4u);
    ctx->pc = 0x7753F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7753ECu;
    // 0x7753f0: 0x8fa70134  lw          $a3, 0x134($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4C20u, 0x7753ECu, 0x7753F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7753F4u;
label_7753f4:
    // 0x7753f4: 0x8fa401a8  lw          $a0, 0x1A8($sp)
    ctx->pc = 0x7753f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x7753f8: 0x8fa50290  lw          $a1, 0x290($sp)
    ctx->pc = 0x7753f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x7753fc: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x7753fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x775400: 0xc1b1308  jal         func_6C4C20
    ctx->pc = 0x775400u;
    SET_GPR_U32(ctx, 31, 0x775408u);
    ctx->pc = 0x775404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775400u;
    // 0x775404: 0x8fa70134  lw          $a3, 0x134($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4C20u, 0x775400u, 0x775408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775408u;
label_775408:
    // 0x775408: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x775408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x77540c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x77540cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x775410: 0x8fa5013c  lw          $a1, 0x13C($sp)
    ctx->pc = 0x775410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x775414: 0x8fa70280  lw          $a3, 0x280($sp)
    ctx->pc = 0x775414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x775418: 0x8fa80118  lw          $t0, 0x118($sp)
    ctx->pc = 0x775418u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x77541c: 0x8fab01ac  lw          $t3, 0x1AC($sp)
    ctx->pc = 0x77541cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x775420: 0x8fa900f0  lw          $t1, 0xF0($sp)
    ctx->pc = 0x775420u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x775424: 0xc1b0d40  jal         func_6C3500
    ctx->pc = 0x775424u;
    SET_GPR_U32(ctx, 31, 0x77542Cu);
    ctx->pc = 0x775428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775424u;
    // 0x775428: 0x8faa00fc  lw          $t2, 0xFC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3500u, 0x775424u, 0x77542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77542Cu;
label_77542c:
    // 0x77542c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x77542cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x775430: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x775430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x775434: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x775434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x775438: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x775438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x77543c: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x77543cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x775440: 0x8fa60280  lw          $a2, 0x280($sp)
    ctx->pc = 0x775440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x775444: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x775444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x775448: 0x8fa80120  lw          $t0, 0x120($sp)
    ctx->pc = 0x775448u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x77544c: 0x8fa900fc  lw          $t1, 0xFC($sp)
    ctx->pc = 0x77544cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x775450: 0x8faa0118  lw          $t2, 0x118($sp)
    ctx->pc = 0x775450u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x775454: 0x8fab00f0  lw          $t3, 0xF0($sp)
    ctx->pc = 0x775454u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x775458: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x775458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x77545c: 0xc1b0dae  jal         func_6C36B8
    ctx->pc = 0x77545Cu;
    SET_GPR_U32(ctx, 31, 0x775464u);
    ctx->pc = 0x775460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77545Cu;
    // 0x775460: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C36B8u, 0x77545Cu, 0x775464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775464u;
label_775464:
    // 0x775464: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x775464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x775468: 0x8fa50288  lw          $a1, 0x288($sp)
    ctx->pc = 0x775468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x77546c: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x77546cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x775470: 0xc1b0e54  jal         func_6C3950
    ctx->pc = 0x775470u;
    SET_GPR_U32(ctx, 31, 0x775478u);
    ctx->pc = 0x775474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775470u;
    // 0x775474: 0x8fa700e8  lw          $a3, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3950u, 0x775470u, 0x775478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775478u;
label_775478:
    // 0x775478: 0x8fa301ac  lw          $v1, 0x1AC($sp)
    ctx->pc = 0x775478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x77547c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x77547cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775480: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x775480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x775484: 0x8fa50288  lw          $a1, 0x288($sp)
    ctx->pc = 0x775484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x775488: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x775488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x77548c: 0x8fa700e8  lw          $a3, 0xE8($sp)
    ctx->pc = 0x77548cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x775490: 0x8fa80130  lw          $t0, 0x130($sp)
    ctx->pc = 0x775490u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x775494: 0x8fa90100  lw          $t1, 0x100($sp)
    ctx->pc = 0x775494u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x775498: 0x8faa00f4  lw          $t2, 0xF4($sp)
    ctx->pc = 0x775498u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x77549c: 0xc1b0e70  jal         func_6C39C0
    ctx->pc = 0x77549Cu;
    SET_GPR_U32(ctx, 31, 0x7754A4u);
    ctx->pc = 0x7754A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77549Cu;
    // 0x7754a0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C39C0u, 0x77549Cu, 0x7754A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7754A4u;
label_7754a4:
    // 0x7754a4: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x7754a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7754a8: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x7754a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x7754ac: 0xc1b0f42  jal         func_6C3D08
    ctx->pc = 0x7754ACu;
    SET_GPR_U32(ctx, 31, 0x7754B4u);
    ctx->pc = 0x7754B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7754ACu;
    // 0x7754b0: 0x8fa600ec  lw          $a2, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3D08u, 0x7754ACu, 0x7754B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7754B4u;
label_7754b4:
    // 0x7754b4: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x7754b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x7754b8: 0x8fa5015c  lw          $a1, 0x15C($sp)
    ctx->pc = 0x7754b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x7754bc: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x7754bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7754c0: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x7754c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x7754c4: 0x8fa8011c  lw          $t0, 0x11C($sp)
    ctx->pc = 0x7754c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x7754c8: 0x8fa900f4  lw          $t1, 0xF4($sp)
    ctx->pc = 0x7754c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x7754cc: 0xc1b0f66  jal         func_6C3D98
    ctx->pc = 0x7754CCu;
    SET_GPR_U32(ctx, 31, 0x7754D4u);
    ctx->pc = 0x7754D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7754CCu;
    // 0x7754d0: 0x8faa00f8  lw          $t2, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3D98u, 0x7754CCu, 0x7754D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7754D4u;
label_7754d4:
    // 0x7754d4: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x7754d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7754d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7754d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7754dc: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x7754dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x7754e0: 0x8fa70284  lw          $a3, 0x284($sp)
    ctx->pc = 0x7754e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 644)));
    // 0x7754e4: 0x8fa80124  lw          $t0, 0x124($sp)
    ctx->pc = 0x7754e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x7754e8: 0xc1b0fe0  jal         func_6C3F80
    ctx->pc = 0x7754E8u;
    SET_GPR_U32(ctx, 31, 0x7754F0u);
    ctx->pc = 0x7754ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7754E8u;
    // 0x7754ec: 0x8fa90100  lw          $t1, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3F80u, 0x7754E8u, 0x7754F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7754F0u;
label_7754f0:
    // 0x7754f0: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x7754f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x7754f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7754f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7754f8: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x7754f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7754fc: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x7754fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x775500: 0x8fa70284  lw          $a3, 0x284($sp)
    ctx->pc = 0x775500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 644)));
    // 0x775504: 0x8fa80124  lw          $t0, 0x124($sp)
    ctx->pc = 0x775504u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x775508: 0x8fa90100  lw          $t1, 0x100($sp)
    ctx->pc = 0x775508u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x77550c: 0x8faa0104  lw          $t2, 0x104($sp)
    ctx->pc = 0x77550cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x775510: 0x8fab00f0  lw          $t3, 0xF0($sp)
    ctx->pc = 0x775510u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x775514: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x775514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x775518: 0xc1b1012  jal         func_6C4048
    ctx->pc = 0x775518u;
    SET_GPR_U32(ctx, 31, 0x775520u);
    ctx->pc = 0x77551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775518u;
    // 0x77551c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4048u, 0x775518u, 0x775520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775520u;
label_775520:
    // 0x775520: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x775520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x775524: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x775524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775528: 0x8fa60124  lw          $a2, 0x124($sp)
    ctx->pc = 0x775528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x77552c: 0xc1b1122  jal         func_6C4488
    ctx->pc = 0x77552Cu;
    SET_GPR_U32(ctx, 31, 0x775534u);
    ctx->pc = 0x775530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77552Cu;
    // 0x775530: 0x8fa70108  lw          $a3, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4488u, 0x77552Cu, 0x775534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775534u;
label_775534:
    // 0x775534: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x775534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x775538: 0x8fa50284  lw          $a1, 0x284($sp)
    ctx->pc = 0x775538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 644)));
    // 0x77553c: 0x8fa60124  lw          $a2, 0x124($sp)
    ctx->pc = 0x77553cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x775540: 0x8fa70100  lw          $a3, 0x100($sp)
    ctx->pc = 0x775540u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x775544: 0x8fa80128  lw          $t0, 0x128($sp)
    ctx->pc = 0x775544u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x775548: 0xc1b113e  jal         func_6C44F8
    ctx->pc = 0x775548u;
    SET_GPR_U32(ctx, 31, 0x775550u);
    ctx->pc = 0x77554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775548u;
    // 0x77554c: 0x8fa9010c  lw          $t1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C44F8u, 0x775548u, 0x775550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775550u;
label_775550:
    // 0x775550: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x775550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x775554: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x775554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x775558: 0x8fb3018c  lw          $s3, 0x18C($sp)
    ctx->pc = 0x775558u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x77555c: 0x8fb10164  lw          $s1, 0x164($sp)
    ctx->pc = 0x77555cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x775560: 0x8fac0198  lw          $t4, 0x198($sp)
    ctx->pc = 0x775560u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x775564: 0x8fad0194  lw          $t5, 0x194($sp)
    ctx->pc = 0x775564u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x775568: 0x8fae019c  lw          $t6, 0x19C($sp)
    ctx->pc = 0x775568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x77556c: 0x8faf01a0  lw          $t7, 0x1A0($sp)
    ctx->pc = 0x77556cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x775570: 0x8fb0012c  lw          $s0, 0x12C($sp)
    ctx->pc = 0x775570u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x775574: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x775574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x775578: 0x8fa50174  lw          $a1, 0x174($sp)
    ctx->pc = 0x775578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x77557c: 0x8fa6016c  lw          $a2, 0x16C($sp)
    ctx->pc = 0x77557cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x775580: 0x8fa70178  lw          $a3, 0x178($sp)
    ctx->pc = 0x775580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x775584: 0x8fa8017c  lw          $t0, 0x17C($sp)
    ctx->pc = 0x775584u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x775588: 0x8fa90180  lw          $t1, 0x180($sp)
    ctx->pc = 0x775588u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x77558c: 0x8faa0184  lw          $t2, 0x184($sp)
    ctx->pc = 0x77558cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x775590: 0x8fab0188  lw          $t3, 0x188($sp)
    ctx->pc = 0x775590u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x775594: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x775594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x775598: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x775598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x77559c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x77559cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x7755a0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x7755a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x7755a4: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x7755a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x7755a8: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x7755a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x7755ac: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x7755acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x7755b0: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x7755b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x7755b4: 0xc1b11ca  jal         func_6C4728
    ctx->pc = 0x7755B4u;
    SET_GPR_U32(ctx, 31, 0x7755BCu);
    ctx->pc = 0x7755B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7755B4u;
    // 0x7755b8: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4728u, 0x7755B4u, 0x7755BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7755BCu;
label_7755bc:
    // 0x7755bc: 0x8fa501b8  lw          $a1, 0x1B8($sp)
    ctx->pc = 0x7755bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x7755c0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7755c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7755c4: 0x24060102  addiu       $a2, $zero, 0x102
    ctx->pc = 0x7755c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    // 0x7755c8: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7755C8u;
    SET_GPR_U32(ctx, 31, 0x7755D0u);
    ctx->pc = 0x7755CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7755C8u;
    // 0x7755cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7755C8u, 0x7755D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7755D0u;
label_7755d0:
    // 0x7755d0: 0x8fa501b8  lw          $a1, 0x1B8($sp)
    ctx->pc = 0x7755d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x7755d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7755d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7755d8: 0x2406010d  addiu       $a2, $zero, 0x10D
    ctx->pc = 0x7755d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x7755dc: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7755DCu;
    SET_GPR_U32(ctx, 31, 0x7755E4u);
    ctx->pc = 0x7755E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7755DCu;
    // 0x7755e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7755DCu, 0x7755E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7755E4u;
label_7755e4:
    // 0x7755e4: 0x8fa501bc  lw          $a1, 0x1BC($sp)
    ctx->pc = 0x7755e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x7755e8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7755e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7755ec: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x7755ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x7755f0: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7755F0u;
    SET_GPR_U32(ctx, 31, 0x7755F8u);
    ctx->pc = 0x7755F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7755F0u;
    // 0x7755f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7755F0u, 0x7755F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7755F8u;
label_7755f8:
    // 0x7755f8: 0x8fa501bc  lw          $a1, 0x1BC($sp)
    ctx->pc = 0x7755f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x7755fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7755fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775600: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x775600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x775604: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775604u;
    SET_GPR_U32(ctx, 31, 0x77560Cu);
    ctx->pc = 0x775608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775604u;
    // 0x775608: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775604u, 0x77560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77560Cu;
label_77560c:
    // 0x77560c: 0x8fa501c0  lw          $a1, 0x1C0($sp)
    ctx->pc = 0x77560cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x775610: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x775610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775614: 0x24060103  addiu       $a2, $zero, 0x103
    ctx->pc = 0x775614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    // 0x775618: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775618u;
    SET_GPR_U32(ctx, 31, 0x775620u);
    ctx->pc = 0x77561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775618u;
    // 0x77561c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775618u, 0x775620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775620u;
label_775620:
    // 0x775620: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x775620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775624: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x775624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775628: 0x24060104  addiu       $a2, $zero, 0x104
    ctx->pc = 0x775628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x77562c: 0xc1dd248  jal         func_774920
    ctx->pc = 0x77562Cu;
    SET_GPR_U32(ctx, 31, 0x775634u);
    ctx->pc = 0x775630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77562Cu;
    // 0x775630: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x77562Cu, 0x775634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775634u;
label_775634:
    // 0x775634: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x775634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775638: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x775638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77563c: 0x24060105  addiu       $a2, $zero, 0x105
    ctx->pc = 0x77563cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x775640: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775640u;
    SET_GPR_U32(ctx, 31, 0x775648u);
    ctx->pc = 0x775644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775640u;
    // 0x775644: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775640u, 0x775648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775648u;
label_775648:
    // 0x775648: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x775648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77564c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x77564cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775650: 0x2406010e  addiu       $a2, $zero, 0x10E
    ctx->pc = 0x775650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x775654: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775654u;
    SET_GPR_U32(ctx, 31, 0x77565Cu);
    ctx->pc = 0x775658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775654u;
    // 0x775658: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775654u, 0x77565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77565Cu;
label_77565c:
    // 0x77565c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x77565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775660: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x775660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775664: 0x24060106  addiu       $a2, $zero, 0x106
    ctx->pc = 0x775664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x775668: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775668u;
    SET_GPR_U32(ctx, 31, 0x775670u);
    ctx->pc = 0x77566Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775668u;
    // 0x77566c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775668u, 0x775670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775670u;
label_775670:
    // 0x775670: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x775670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775674: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x775674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775678: 0x24060107  addiu       $a2, $zero, 0x107
    ctx->pc = 0x775678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    // 0x77567c: 0xc1dd248  jal         func_774920
    ctx->pc = 0x77567Cu;
    SET_GPR_U32(ctx, 31, 0x775684u);
    ctx->pc = 0x775680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77567Cu;
    // 0x775680: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x77567Cu, 0x775684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775684u;
label_775684:
    // 0x775684: 0x8fa501c4  lw          $a1, 0x1C4($sp)
    ctx->pc = 0x775684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x775688: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x775688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77568c: 0x24060108  addiu       $a2, $zero, 0x108
    ctx->pc = 0x77568cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x775690: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775690u;
    SET_GPR_U32(ctx, 31, 0x775698u);
    ctx->pc = 0x775694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775690u;
    // 0x775694: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775690u, 0x775698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775698u;
label_775698:
    // 0x775698: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x775698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77569c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x77569cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756a0: 0x2406010a  addiu       $a2, $zero, 0x10A
    ctx->pc = 0x7756a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x7756a4: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7756A4u;
    SET_GPR_U32(ctx, 31, 0x7756ACu);
    ctx->pc = 0x7756A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7756A4u;
    // 0x7756a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7756A4u, 0x7756ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7756ACu;
label_7756ac:
    // 0x7756ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7756acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7756b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756b4: 0x2406010b  addiu       $a2, $zero, 0x10B
    ctx->pc = 0x7756b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x7756b8: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7756B8u;
    SET_GPR_U32(ctx, 31, 0x7756C0u);
    ctx->pc = 0x7756BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7756B8u;
    // 0x7756bc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7756B8u, 0x7756C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7756C0u;
label_7756c0:
    // 0x7756c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7756c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756c4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7756c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756c8: 0x2406010c  addiu       $a2, $zero, 0x10C
    ctx->pc = 0x7756c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x7756cc: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7756CCu;
    SET_GPR_U32(ctx, 31, 0x7756D4u);
    ctx->pc = 0x7756D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7756CCu;
    // 0x7756d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7756CCu, 0x7756D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7756D4u;
label_7756d4:
    // 0x7756d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7756d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756d8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7756d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756dc: 0x24060109  addiu       $a2, $zero, 0x109
    ctx->pc = 0x7756dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x7756e0: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7756E0u;
    SET_GPR_U32(ctx, 31, 0x7756E8u);
    ctx->pc = 0x7756E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7756E0u;
    // 0x7756e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7756E0u, 0x7756E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7756E8u;
label_7756e8:
    // 0x7756e8: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    ctx->pc = 0x7756e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x7756ec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7756ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7756f0: 0xc204e0c  jal         func_813830
    ctx->pc = 0x7756F0u;
    SET_GPR_U32(ctx, 31, 0x7756F8u);
    ctx->pc = 0x7756F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7756F0u;
    // 0x7756f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x7756F0u, 0x7756F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7756F8u;
label_7756f8:
    // 0x7756f8: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x7756f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7756fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7756fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x775700: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x775700u;
    {
        const bool branch_taken_0x775700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x775700) {
            ctx->pc = 0x775704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x775700u;
            // 0x775704: 0x8fa401c8  lw          $a0, 0x1C8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x775754u;
            goto label_775754;
        }
    }
    ctx->pc = 0x775708u;
    // 0x775708: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    ctx->pc = 0x775708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x77570c: 0xc1dd1be  jal         func_7746F8
    ctx->pc = 0x77570Cu;
    SET_GPR_U32(ctx, 31, 0x775714u);
    ctx->pc = 0x775710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77570Cu;
    // 0x775710: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7746F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7746F8u, 0x77570Cu, 0x775714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775714u;
label_775714:
    // 0x775714: 0x8fa501ac  lw          $a1, 0x1AC($sp)
    ctx->pc = 0x775714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x775718: 0x2408013c  addiu       $t0, $zero, 0x13C
    ctx->pc = 0x775718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x77571c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x77571cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x775720: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x775720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x775724: 0xa84018  mult        $t0, $a1, $t0
    ctx->pc = 0x775724u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x775728: 0x2484d290  addiu       $a0, $a0, -0x2D70
    ctx->pc = 0x775728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    // 0x77572c: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x77572cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x775730: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x775730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x775734: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x775734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x775738: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x775738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77573c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x77573cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x775740: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x775740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x775744: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x775744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x775748: 0xc1dae3e  jal         func_76B8F8
    ctx->pc = 0x775748u;
    SET_GPR_U32(ctx, 31, 0x775750u);
    ctx->pc = 0x77574Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775748u;
    // 0x77574c: 0xac620034  sw          $v0, 0x34($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B8F8u, 0x775748u, 0x775750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775750u;
label_775750:
    // 0x775750: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x775750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_775754:
    // 0x775754: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x775754u;
    SET_GPR_U32(ctx, 31, 0x77575Cu);
    ctx->pc = 0x775758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775754u;
    // 0x775758: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x775754u, 0x77575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77575Cu;
label_77575c:
    // 0x77575c: 0x8fa501cc  lw          $a1, 0x1CC($sp)
    ctx->pc = 0x77575cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x775760: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x775760u;
    SET_GPR_U32(ctx, 31, 0x775768u);
    ctx->pc = 0x775764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775760u;
    // 0x775764: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x775760u, 0x775768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775768u;
label_775768:
    // 0x775768: 0x8fa501d0  lw          $a1, 0x1D0($sp)
    ctx->pc = 0x775768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x77576c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77576Cu;
    SET_GPR_U32(ctx, 31, 0x775774u);
    ctx->pc = 0x775770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77576Cu;
    // 0x775770: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77576Cu, 0x775774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775774u;
label_775774:
    // 0x775774: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x775774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x775778: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x775778u;
    SET_GPR_U32(ctx, 31, 0x775780u);
    ctx->pc = 0x77577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775778u;
    // 0x77577c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x775778u, 0x775780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775780u;
label_775780:
    // 0x775780: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x775780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775784: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x775784u;
    SET_GPR_U32(ctx, 31, 0x77578Cu);
    ctx->pc = 0x775788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775784u;
    // 0x775788: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x775784u, 0x77578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77578Cu;
label_77578c:
    // 0x77578c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x77578cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775790: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x775790u;
    SET_GPR_U32(ctx, 31, 0x775798u);
    ctx->pc = 0x775794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775790u;
    // 0x775794: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x775790u, 0x775798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775798u;
label_775798:
    // 0x775798: 0x8fa501d8  lw          $a1, 0x1D8($sp)
    ctx->pc = 0x775798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x77579c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77579Cu;
    SET_GPR_U32(ctx, 31, 0x7757A4u);
    ctx->pc = 0x7757A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77579Cu;
    // 0x7757a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77579Cu, 0x7757A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757A4u;
label_7757a4:
    // 0x7757a4: 0x8fa50134  lw          $a1, 0x134($sp)
    ctx->pc = 0x7757a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x7757a8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7757a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7757ac: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7757ACu;
    SET_GPR_U32(ctx, 31, 0x7757B4u);
    ctx->pc = 0x7757B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757ACu;
    // 0x7757b0: 0x24a5ffef  addiu       $a1, $a1, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7757ACu, 0x7757B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757B4u;
label_7757b4:
    // 0x7757b4: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x7757b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x7757b8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7757B8u;
    SET_GPR_U32(ctx, 31, 0x7757C0u);
    ctx->pc = 0x7757BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757B8u;
    // 0x7757bc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7757B8u, 0x7757C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757C0u;
label_7757c0:
    // 0x7757c0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757C0u;
    SET_GPR_U32(ctx, 31, 0x7757C8u);
    ctx->pc = 0x7757C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757C0u;
    // 0x7757c4: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757C0u, 0x7757C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757C8u;
label_7757c8:
    // 0x7757c8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757C8u;
    SET_GPR_U32(ctx, 31, 0x7757D0u);
    ctx->pc = 0x7757CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757C8u;
    // 0x7757cc: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757C8u, 0x7757D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757D0u;
label_7757d0:
    // 0x7757d0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757D0u;
    SET_GPR_U32(ctx, 31, 0x7757D8u);
    ctx->pc = 0x7757D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757D0u;
    // 0x7757d4: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757D0u, 0x7757D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757D8u;
label_7757d8:
    // 0x7757d8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757D8u;
    SET_GPR_U32(ctx, 31, 0x7757E0u);
    ctx->pc = 0x7757DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757D8u;
    // 0x7757dc: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757D8u, 0x7757E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757E0u;
label_7757e0:
    // 0x7757e0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757E0u;
    SET_GPR_U32(ctx, 31, 0x7757E8u);
    ctx->pc = 0x7757E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757E0u;
    // 0x7757e4: 0x8fa400b8  lw          $a0, 0xB8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757E0u, 0x7757E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757E8u;
label_7757e8:
    // 0x7757e8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757E8u;
    SET_GPR_U32(ctx, 31, 0x7757F0u);
    ctx->pc = 0x7757ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757E8u;
    // 0x7757ec: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757E8u, 0x7757F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757F0u;
label_7757f0:
    // 0x7757f0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7757F0u;
    SET_GPR_U32(ctx, 31, 0x7757F8u);
    ctx->pc = 0x7757F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7757F0u;
    // 0x7757f4: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7757F0u, 0x7757F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7757F8u;
label_7757f8:
    // 0x7757f8: 0x7bb00340  lq          $s0, 0x340($sp)
    ctx->pc = 0x7757f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x7757fc: 0x7bb10330  lq          $s1, 0x330($sp)
    ctx->pc = 0x7757fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x775800: 0x7bb20320  lq          $s2, 0x320($sp)
    ctx->pc = 0x775800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x775804: 0x7bb30310  lq          $s3, 0x310($sp)
    ctx->pc = 0x775804u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x775808: 0x7bb40300  lq          $s4, 0x300($sp)
    ctx->pc = 0x775808u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x77580c: 0x7bb502f0  lq          $s5, 0x2F0($sp)
    ctx->pc = 0x77580cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x775810: 0x7bb602e0  lq          $s6, 0x2E0($sp)
    ctx->pc = 0x775810u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x775814: 0x7bb702d0  lq          $s7, 0x2D0($sp)
    ctx->pc = 0x775814u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x775818: 0x7bbe02c0  lq          $fp, 0x2C0($sp)
    ctx->pc = 0x775818u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x77581c: 0xdfbf02b0  ld          $ra, 0x2B0($sp)
    ctx->pc = 0x77581cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x775820: 0x3e00008  jr          $ra
    ctx->pc = 0x775820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x775824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775820u;
        // 0x775824: 0x27bd0350  addiu       $sp, $sp, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x775820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x775828u;
}
